TASK 3 – Evaluate Operating-System Structures
1. Types of Operating-System Structures
1. Simple (Monolithic) Structure
- All OS services work inside one large kernel.
- It provides fast performance.
- A failure in one component can affect the whole system.
- Updating and debugging can be difficult.
2. Layered Structure
- The OS is divided into different layers.
- Each layer performs a specific function.
- It is easy to understand, maintain and debug.
- Communication between layers may reduce performance.
3. Microkernel Structure
- Only basic services run inside the kernel.
- Other services run separately as user-level processes.
- It provides better reliability and security.
- Message passing between services may increase processing time.
4. Modular Structure
- The kernel supports separate modules that can be loaded when needed.
- It provides good performance and flexibility.
- Modules can be updated without rebuilding the complete kernel.
- A faulty kernel module can still affect the system.
5. Hybrid Structure
- It combines features of monolithic and microkernel structures.
- It provides a balance between performance and flexibility.
- It may be more complex to maintain.
2. Comparison of OS Structures
Structure	Reliability	Performance	Updating
Monolithic	Lower fault isolation	Very fast	Difficult
Layered	Good	Moderate	Easy
Microkernel	High fault isolation	Moderate	Easy
Modular	Good	Fast	Flexible
Hybrid	Good	Fast	Moderate
3. Suitable Structure for Metro Environments
Train-control unit – Microkernel
- Provides better fault isolation.
- Separates important services.
- Improves system reliability.
- Helps prevent one faulty service from affecting the complete system.
Control-room server – Modular structure
- Supports multiple services.
- Modules can be loaded when required.
- Provides good performance.
- Makes system maintenance and updates easier.
4. Structures Used in Different Operating Systems
- Linux: Mainly uses a monolithic kernel with modular support. It provides good performance and flexibility.
- Windows: Uses a hybrid kernel structure. It combines different kernel design approaches.
- Android: Uses the Linux kernel with additional Android-specific system services.
- QNX: Uses a microkernel structure, providing reliability and fault isolation.
- FreeRTOS: Uses a small real-time kernel designed for embedded devices.
5. Alternative Concept – Monolithic Kernel Instead of Microkernel
If the train-control unit uses a monolithic kernel instead of a microkernel, it may provide faster service communication, but reliability can be reduced.

Time Cost:
- In a monolithic kernel, a system call can directly access kernel services.
- In a microkernel, services communicate through message passing.
- Message passing may take additional time because of communication and context switching.
- However, a microkernel provides better separation between services.
Memory Usage:
- A monolithic kernel contains many services inside the kernel.
- A microkernel keeps only essential services inside the kernel.
- Therefore, a microkernel can use less kernel memory, although total memory also depends on user-level services.
Faulty Device Driver:
- In a monolithic kernel, a faulty driver can crash the entire operating system.
- In a microkernel, drivers can run separately from the kernel.
- A driver failure may be isolated and may not crash the complete system.
6. Conclusion
Different operating-system structures provide different advantages. A microkernel is suitable for the train-control unit because of its reliability and fault isolation. A modular structure is suitable for the control-room server because it provides flexibility and performance. Choosing the correct structure improves metro system safety and efficiency.
