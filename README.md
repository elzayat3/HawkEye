# HawkEye

HawkEye is a modular C++ telemetry and logging project for automotive and embedded environments. Its broader goals include data collection, centralized logging, and system monitoring.

## Phase 1 — Core Synchronous Logging Foundation

Phase 1 establishes the logging pipeline. A caller creates a message, and the log manager keeps a copy in memory and sends the message to every registered output destination before returning.

| Component | Role |
| --- | --- |
| `LogMessage` | Holds the application name, context, severity, timestamp, and message text. |
| `LogManager` | Registers sinks with `Add_Sink()` and stores and distributes messages with `SinkLog()`. |
| `ILogSink` | Defines the `sink(const LogMessage&)` interface shared by all destinations. |
| `ConsoleLogSinkImpl` | Prints a formatted log line to standard output. |

The output destinations use the **Strategy pattern**. `LogManager` calls `sink()` through `ILogSink`, and each registered sink supplies its own output behavior. The caller owns the sinks and keeps them alive while the manager uses them.

Log lines use the format `[app] [context] [severity] [YYYY-MM-DD HH:MM:SS] [message]`. The formatter displays the timestamp stored in the message using local time.

`FileLogSinkImpl` has been declared and its file-writing implementation is pending. The current `main()` is a placeholder.

## Build

Use GNU Make and a C++17 compiler such as GCC. From the project root, `make` builds `build/hawkeye` and `make clean` removes that executable.

## Try the console sink

Put this example in [src/main.cpp](src/main.cpp) to send a message through `LogManager` to the console. The message carries a fixed timestamp so you can reproduce the output.

```cpp
#include "../include/ConsoleLogSinkImpl.h"
#include "../include/LogManager.h"

#include <chrono>
#include <ctime>

int main()
{
    ConsoleLogSinkImpl console;
    LogManager manager;
    manager.Add_Sink(console);

    constexpr std::time_t sampleTimestamp = 1798468026;
    LogMessage message;
    message.m_appname = "HawkEye";
    message.m_context = "CPU";
    message.m_severity = LogMessage::LogMessage_WARNING;
    message.m_time = std::chrono::system_clock::from_time_t(sampleTimestamp);
    message.m_msg = "CPU temperature is high";

    manager.SinkLog(message);
}
```

Build and run the example with UTC as the local timezone for this invocation.

```sh
make && TZ=UTC ./build/hawkeye
```

```text
[HawkEye] [CPU] [WARNING] [2026-12-28 14:27:06] [CPU temperature is high]
```

## License

See [LICENSE](LICENSE).
