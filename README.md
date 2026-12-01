# ARM Linux Device Driver Development

A hands-on journey into ARM architecture, Linux Kernel Programming, and Device Driver Development using C.

This repository documents practical experiments, source code, technical notes, UML diagrams, and projects developed while learning Linux Device Drivers on ARM-based embedded platforms.

**Primary Development Platform:** Raspberry Pi 4 Model B (4GB)  
**Target Architecture:** ARM64 (AArch64)  
**Programming Language:** C

---

## About This Repository

The objective of this repository is to understand how Linux interacts with hardware through device drivers and how to develop, compile, load, test, and debug Linux kernel modules.

The learning approach is project-oriented:

- Understand the underlying concept.
- Study the Linux kernel architecture and APIs.
- Implement the driver in C.
- Compile using the Linux Kernel Build System (Kbuild).
- Load and test the driver on hardware.
- Analyze kernel logs and debug issues.
- Document the implementation using UML diagrams.

---

## Development Environment

| Component | Configuration |
|---|---|
| Development Board | Raspberry Pi 4 Model B (4GB) |
| Processor Architecture | ARM64 (AArch64) |
| Operating System | Debian GNU/Linux 13 (Trixie) |
| Linux Kernel | 6.18.60+rpt-rpi-v8 |
| Programming Language | C |
| Compiler | GCC 14.2.0 |
| Build System | GNU Make / Kbuild |
| Documentation | Markdown |
| UML Diagrams | PlantUML |
| Development Environment | Raspberry Pi OS/Linux Terminal |

---

## Hardware Platform

### Raspberry Pi 4 Model B

The Raspberry Pi 4 is the primary development platform for learning ARM-based Embedded Linux and Linux Device Driver Development.

Planned hardware experiments include:

- GPIO input and output
- External interrupts
- I2C peripheral communication
- SPI peripheral communication
- UART communication
- Sensor interfacing

---

## Learning Roadmap

### Phase 01 – ARM Architecture Fundamentals

- ARM processor architecture
- ARMv8-A fundamentals
- AArch64 execution state
- Processor modes and exception levels
- Registers and memory organization
- MMU and memory mapping
- ARM interrupts and exception handling
- Boot process fundamentals

### Phase 02 – Linux Fundamentals

- Linux operating system architecture
- User space vs Kernel space
- System calls
- Processes and threads
- Linux memory management
- `/proc`, `/sys` and `/dev` filesystems
- Kernel logs and debugging using `dmesg`

### Phase 03 – Linux Kernel Modules

- Linux kernel module architecture
- Kernel module lifecycle
- `module_init()` and `module_exit()`
- `insmod`, `rmmod` and `lsmod`
- Kernel logging using `printk()` and `pr_info()`
- Kernel module parameters
- External module compilation
- Kbuild and Makefile
- Kernel symbol resolution

### Phase 04 – Character Device Drivers

- Major and minor numbers
- Character device registration
- `struct file_operations`
- `open()`, `read()`, `write()` and `release()`
- `copy_to_user()` and `copy_from_user()`
- Device node creation
- User-space and kernel-space communication
- IOCTL implementation

### Phase 05 – ARM GPIO Drivers

- GPIO controller architecture
- Linux GPIO subsystem
- GPIO descriptor API
- GPIO input and output
- GPIO interrupts
- Interrupt configuration
- Button and LED interfacing
- GPIO Device Tree configuration

### Phase 06 – Linux Interrupt Handling

- Interrupt architecture
- IRQ registration
- Top half and bottom half
- Workqueues
- Softirqs
- Threaded interrupts
- Interrupt synchronization

### Phase 07 – Device Tree

- Device Tree architecture
- Device Tree Source (DTS)
- Device Tree Blob (DTB)
- Device Tree Compiler (DTC)
- Device Tree overlays
- Compatible strings
- Device Tree properties
- GPIO and peripheral configuration

### Phase 08 – Platform Drivers

- Linux device model
- Platform devices
- Platform drivers
- Device matching
- Probe and remove callbacks
- Resource management
- Device Tree integration

### Phase 09 – I2C Drivers

- I2C protocol fundamentals
- I2C controller and client architecture
- I2C adapter
- I2C client drivers
- Register read and write operations
- I2C communication debugging
- Sensor interfacing

### Phase 10 – SPI Drivers

- SPI protocol fundamentals
- SPI controller architecture
- SPI master and peripheral concepts
- SPI device drivers
- SPI transfer operations
- Chip select configuration
- SPI peripheral interfacing

### Phase 11 – Kernel Memory Management

- Kernel memory allocation
- `kmalloc()` and `kfree()`
- `vmalloc()` and `vfree()`
- Kernel virtual memory
- Memory mapping
- DMA fundamentals
- Memory leak debugging

### Phase 12 – Kernel Synchronization

- Mutexes
- Spinlocks
- Semaphores
- Wait queues
- Completions
- Atomic operations
- Race conditions
- Concurrency management

### Phase 13 – Advanced Driver Development

- Linux driver model
- Sysfs interfaces
- Procfs interfaces
- Kernel threads
- Timers
- Workqueues
- Power management
- Runtime PM
- Driver debugging
- Kernel configuration and compilation

---

## Practical Projects

| Project | Description | Status |
|---|---|---|
| 001 – Hello World Module | First Linux kernel module | In Progress |
| 002 – Module Parameters | Pass parameters to kernel modules | Planned |
| 003 – Character Driver | Basic character device driver | Planned |
| 004 – GPIO Driver | Control LED and read push button | Planned |
| 005 – GPIO Interrupt | Handle hardware interrupts | Planned |
| 006 – Device Tree | Create and configure Device Tree nodes | Planned |
| 007 – Platform Driver | Develop a custom platform driver | Planned |
| 008 – I2C Driver | Interface with an I2C peripheral | Planned |
| 009 – SPI Driver | Interface with an SPI peripheral | Planned |
| 010 – UART Driver | Understand UART driver communication | Planned |

---

## Repository Structure

```text
arm-linux-device-drivers/
│
├── README.md
├── LICENSE
├── .gitignore
│
├── 001_hello_world/
│   ├── hello.c
│   ├── Makefile
│   └── hello_world.puml
│
├── pictures/
│   ├── kernel_architecture.png
│   └── module_lifecycle.png
│
├── 002_module_parameters/
│
├── 003_character_drivers/
│
├── 004_gpio_drivers/
│
├── 005_interrupt_handling/
│
├── 006_device_tree/
│
├── 007_platform_drivers/
│
├── 008_i2c_drivers/
│
├── 009_spi_drivers/
│
├── 010_uart_drivers/
│
└── projects/
```

---

## Build and Execute a Kernel Module

Example: Hello World Linux Kernel Module.

### 1. Clone the repository

```bash
git clone git@github.com:JJAYAVARDAN/arm-linux-device-drivers.git

cd arm-linux-device-drivers
```

### 2. Navigate to the project

```bash
cd 001_hello_world
```

### 3. Compile the module

```bash
make
```

### 4. Load the module

```bash
sudo insmod hello.ko
```

### 5. Verify the module

```bash
lsmod | grep hello
```

### 6. Check kernel logs

```bash
sudo dmesg | tail -n 10
```

### 7. Unload the module

```bash
sudo rmmod hello
```

### 8. Clean generated files

```bash
make clean
```

---

## Documentation and Diagrams

Each practical project aims to include:

- Source code and Makefile
- Technical explanation
- Linux kernel architecture diagrams
- PlantUML sequence diagrams
- PlantUML activity diagrams
- Compilation instructions
- Execution and testing results
- Kernel logs and debugging notes

---

## References and Learning Resources

- [Linux Kernel Documentation](https://docs.kernel.org/)
- [Linux Driver API](https://docs.kernel.org/driver-api/)
- [Linux Kernel Module Programming Guide](https://sysprog21.github.io/lkmpg/)
- [ARM Developer Documentation](https://developer.arm.com/documentation)
- [Raspberry Pi Documentation](https://www.raspberrypi.com/documentation/)
- [PlantUML Documentation](https://plantuml.com/)

---

## Project Goals

The long-term goal is to develop a strong understanding of ARM architecture, Linux kernel internals, and Embedded Linux Device Driver Development through practical hardware-based projects.

The repository will evolve as new concepts, drivers, experiments, and development platforms are explored.

---

## Author

**Jayavardhan**

ARM Architecture | Embedded Linux | Linux Kernel Programming | Device Driver Development

GitHub: [@JJAYAVARDAN](https://github.com/JJAYAVARDAN)

---

*Learning by understanding, implementing, testing, and debugging real hardware.*
