# Linux Kernel Internals & Embedded Systems Enhancement

This repository demonstrates an experimental Linux Kernel module focusing on:
- Enhancing the Completely Fair Scheduler (CFS)
- Implementing a process monitoring syscall-like interface
- Integrating Embedded Linux insights for performance evaluation

> Note: This is a research-level simulation project and **not a production kernel patch**.

## Features
- Task iteration & CPU utilization tracing
- Custom process monitoring logic (similar to syscall)
- Embedded benchmarking for multi-core systems
- Example profiling via `perf`, `ftrace`, and `strace`

## Requirements
- Linux Kernel v6.x headers (for compilation)
- `gcc`, `make`
- `sudo` privileges (for module insertion)
- Tested conceptually on embedded ARM (Raspberry Pi) and simulated on x86_64.

## Build & Run
```bash
make
sudo insmod cfs_module.ko
sudo insmod proc_monitor.ko
dmesg | tail
