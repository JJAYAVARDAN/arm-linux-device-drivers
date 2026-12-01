# Linux Device Drivers

This directory contains small Linux kernel module examples. The `001_hello_world`
example builds a `hello.ko` module that logs a message when loaded and unloaded.

## Hello World module

Files in `001_hello_world/`:

- `hello.c` — module initialization and cleanup functions, plus module metadata.
- `Makefile` — invokes the kernel build system (Kbuild) to compile the module.
- `hello_world.puml` — sequence diagram of the source, build, load, and unload flow.

### Prerequisites

- GNU Make and a C compiler.
- Linux kernel headers/build files matching the running kernel, available at
  `/lib/modules/$(uname -r)/build`.

### Build

From the example directory, run:

```sh
cd 001_hello_world
make
```

This produces `hello.ko`. The `device-drivers/.gitignore` excludes generated
files that can be recreated by building:

- `*.o`, `*.ko`, `*.mod`, `*.mod.c`, and `*.mod.o` — object and module outputs.
- `.*.cmd` — hidden Kbuild command/dependency metadata.
- `Module.symvers` and `modules.order` — generated symbol and module-order lists.
- `.tmp_versions/` — temporary Kbuild metadata.

Keep `hello.c`, `Makefile`, and documentation; they are the inputs needed to
build and understand the module.

### Load and unload

Loading a kernel module requires administrator privileges:

```sh
sudo insmod hello.ko
dmesg | tail
sudo rmmod hello
dmesg | tail
```

The module's `hello_init()` function runs on load, and `hello_exit()` runs on
unload. Clean generated build files with:

```sh
make clean
```