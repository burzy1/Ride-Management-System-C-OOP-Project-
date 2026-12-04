# Ride Management System (C++)

C++ ride-modeling exercise demonstrating inheritance, operator overloading, driver ratings and fare comparisons.

![Language](https://img.shields.io/badge/Project-C%2B%2B-2563eb) ![Scope](https://img.shields.io/badge/Scope-Academic%20project-64748b)

## Features

- User ID equality.
- driver rating comparisons.
- distance-based fare tiers.
- rider type and fare comparison.
- virtual setters and getters..

## Architecture

```mermaid
flowchart TD
    User --> Driver
    User --> Riders
    Driver --> Compare[Rating and fare tiers]
    Riders --> Fare[Compare fares]
```

`5.cpp` defines User, Driver and Riders; main compares two instances of each.

## Getting started

Clone the repository and open its root in a terminal. Windows commands below assume Python, Node.js or a GCC C++ compiler is available as appropriate.

```powershell
git clone https://github.com/burzy1/Ride-Management-System-C-OOP-Project-.git
cd Ride-Management-System-C-OOP-Project-
g++ -std=c++17 5.cpp -o rides.exe
.\rides.exe
```


## Verification

**Source snapshot result:** Compiled with GCC in C++17 mode.

To reproduce the relevant check (run from the appropriate source directory):

```text
g++ -std=c++17 5.cpp -o rides.exe
```

## Limitations and future improvements

Demonstration only; no ride matching, geolocation, persistent users or payment processing. Input validation is limited.

## Author

[Burhan Ahmad](https://github.com/burzy1) — Software Engineering student.

## License

No new license is granted by this documentation. Check the repository for existing licensing terms before redistribution.

<!-- verified-visuals -->
## Application preview

![Application preview](docs/execution.png)

Actual execution output rendered as a terminal-style image. See [raw output](docs/run-output.txt) for the full transcript.

<!-- project-insights:begin -->
## Project Insights

![Repository analytics: language distribution and weekly commits](docs/project-insights/dashboard.svg)

Statistics are refreshed weekly using GitHub repository data and default-branch commit history. Language percentages are based on GitHub-reported bytes; activity includes documentation changes and excludes automated analytics refresh commits. These are activity metrics, not code coverage or production-readiness scores.

[View repository activity](https://github.com/burzy1/Ride-Management-System-C-OOP-Project-/graphs/commit-activity) | [Refresh workflow](https://github.com/burzy1/Ride-Management-System-C-OOP-Project-/actions/workflows/project-insights.yml)
<!-- project-insights:end -->

<!-- engineering-quality:begin -->
## Engineering Quality

[![Engineering Quality](https://github.com/burzy1/Ride-Management-System-C-OOP-Project-/actions/workflows/engineering-quality.yml/badge.svg?branch=main)](https://github.com/burzy1/Ride-Management-System-C-OOP-Project-/actions/workflows/engineering-quality.yml)

GCC C++17 compilation with compiler warnings. Warnings are not treated as errors. Runtime behavior and memory safety are not certified. See [quality checks and limitations](docs/QUALITY.md). A green badge indicates the required CI checks passed, not production readiness.
<!-- engineering-quality:end -->
