# TASK 07 – Evaluate System Programs, System Design and Implementation

## 1. Categories of System Programs

System programs provide an environment for users to interact with the operating system.

- **File Management:** Creates, deletes and manages files and folders.
- **Status Information:** Displays system information such as CPU usage and memory.
- **File Modification:** Allows users to edit and modify files.
- **Programming Language Support:** Provides compilers and interpreters.
- **Program Loading:** Loads programs into memory for execution.
- **Communications:** Supports communication between systems and processes.
- **Background Services:** Runs services in the background.

## 2. Policy and Mechanism

**Policy:** Decides what should be done.

**Mechanism:** Explains how it should be done.

Examples:

- CPU Scheduling: Policy decides which process gets CPU time. Mechanism performs the context switch.
- Memory Protection: Policy decides which process can access memory. Mechanism uses hardware protection and memory management.

## 3. Choice of Implementation Language

- **Train-Control OS:** C and selected Rust components are suitable because they provide performance, low-level control and memory safety.
- **Control-Room OS:** C++ is suitable for complex applications, user interfaces and system monitoring. C can be used for low-level components.

## 4. Boot Sequence

When a computer is switched on, the following steps happen:

1. Power ON – The computer starts.
2. Firmware – BIOS or UEFI checks the hardware.
3. Boot Loader – Loads the operating system kernel.
4. Kernel – Initializes memory, CPU and devices.
5. First Process – Starts the first user-space process, usually systemd in Linux.
6. System Services – Background services start and the system becomes ready.

### Boot Sequence Diagram

Power ON
↓
BIOS / UEFI Firmware
↓
Boot Loader (GRUB)
↓
Linux Kernel
↓
Hardware and Device Initialization
↓
First Process (systemd)
↓
Background Services
↓
Login Screen

## 5. Loadable Kernel Module

A loadable kernel module allows additional functionality to be added to a running Linux kernel without rebuilding the entire kernel.

Example: A device driver can be loaded using the modprobe command.

## 6. Alternative Concept and Complexity Analysis

If the train-control kernel is written entirely in Assembly instead of C:

- **Speed:** Assembly can provide highly optimized performance, but the actual speed depends on implementation.
- **Space:** Code may be smaller in some cases, but not always.
- **Portability:** Assembly is processor-dependent and difficult to move to another architecture.
- **Debugging:** Finding and fixing errors is more difficult and time-consuming.

**Evaluation:** C is a better choice for most of the train-control kernel because it provides good performance, portability and easier maintenance. Safety-critical components should also use appropriate verification and testing.

## 7. Result

The operating system design, implementation, boot process and kernel modules were studied. Linux commands were used to observe boot information and system startup time.
