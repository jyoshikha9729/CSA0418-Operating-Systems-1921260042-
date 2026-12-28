# TASK 08 – Evaluate CPU States and Protection

## 1. User Mode and Kernel Mode

The operating system uses two modes to protect the system.

- **User Mode:** Normal applications run with limited permissions.
- **Kernel Mode:** The operating system runs with full hardware access.
- **Privileged Instructions:** Instructions like disabling interrupts and halting the processor can only be executed in kernel mode.
- **Mode Bit:** A hardware bit identifies whether the CPU is running in user mode or kernel mode.

This separation protects the metro system from unauthorized operations.

## 2. Interrupts, Traps and Timer Interrupt

- **Interrupt:** A signal from hardware that requires CPU attention.
- **Trap:** A software-generated event caused by a system call or program error.
- **Timer Interrupt:** A periodic interrupt that allows the operating system to regain CPU control and schedule other processes.

These mechanisms help the operating system respond to important events.

## 3. Importance of CPU Protection in Train Control

If any program could disable interrupts or halt the processor:

- Emergency brake signals might be missed.
- Train monitoring could stop.
- Other important processes may not get CPU time.
- It could cause serious safety problems.

Therefore, only authorized kernel-level operations should control interrupts and processor execution.

## 4. Memory Protection

Base and limit registers protect the memory of different programs.

- **Base Register:** Stores the starting address of a program's memory.
- **Limit Register:** Stores the allowed memory size.
- **Paging Hardware:** Divides memory into pages and uses page tables to control access.

These methods prevent one program from accessing another program's memory without permission.

## 5. Alternative Concept – Polling vs Interrupt

If the brake sensor is checked using polling every 5 milliseconds:

- The CPU continuously checks the sensor.
- A hazard may take up to 5 ms to be noticed.
- CPU time and power are wasted by repeated checking.

With interrupt-based detection:

- The sensor sends an interrupt when a hazard occurs.
- The CPU responds with approximately 20 microseconds of interrupt latency.
- CPU resources are used more efficiently.

### Time Comparison

Polling interval = 5 ms = 5000 microseconds.

Interrupt latency = 20 microseconds.

Polling can have approximately 250 times more detection delay than the given interrupt latency.

**Evaluation:** Interrupt-based detection is better for the train-control unit because it provides faster response and reduces unnecessary CPU usage. However, emergency braking must also have independent safety protection and hardware fail-safe mechanisms.

## 6. Result

The importance of CPU modes, interrupts and memory protection in the metro train-control system was studied. Interrupt-based sensor detection was evaluated against polling for better response time and CPU efficiency.
