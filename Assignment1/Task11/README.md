
# Task 11 – Recommend and Defend the Operating-System Plan

## 1. Recommended Operating-System Plan

A metro network needs different operating systems for different environments because every device has different requirements.

| Environment | Recommended OS | Structure |
|---|---|---|
| Train control unit | Hard Real-Time OS | Microkernel |
| Platform displays | Embedded OS | Embedded modular |
| Ticket kiosks | Embedded Linux | Modular |
| Staff handheld devices | Android | Mobile OS |
| Control-room server | Linux Server | Modular and clustered |
| CCTV analytics server | Linux | Multiprocessor OS |
| Inter-line communication | Distributed OS | Distributed structure |

## 2. Services, Protection and I/O Methods

- Train control: Uses real-time scheduling, memory protection and interrupt-based I/O for quick response.
- Platform displays: Uses simple display services and protected memory.
- Ticket kiosks: Uses user authentication, file protection and touchscreen I/O.
- Staff handhelds: Uses wireless communication, application security and touch input.
- Control-room server: Uses process management, networking, backup and failover services.
- CCTV server: Uses multiprocessor support, DMA and high-speed data processing.
- Inter-line communication: Uses networking, message passing and secure data transfer.

## 3. Limitations and Risks

- Hardware failure can affect train operations.
- Cyberattacks may affect communication and passenger information.
- Faulty software updates can interrupt services.
- Different operating systems increase maintenance and administration work.
- Network failure can affect communication between metro lines.
- Regular testing, security updates and backup systems are required.

## 4. Suitability for Five Metro Lines

The recommended plan is suitable for a city network of five metro lines.

Each line can use independent train-control systems while the central control room monitors all lines.

Distributed communication helps exchange information between lines. Clustered servers provide backup during server failures.

The system can support expansion from the initial network to five lines by adding more servers, communication capacity and train-control units.

## 5. Alternative Concept – Same RTOS Family for Embedded Devices

If all embedded devices such as train units, platform displays and kiosks use the same real-time operating-system family with different configurations, administration becomes easier.

### Advantages

- Common software platform for embedded devices.
- Easier maintenance and software updates.
- Reduced training requirements for technical staff.
- Reusable drivers and development tools.

### Complexity Analysis

**Administration for 130 trains:**

Using one RTOS family makes software management easier because the same tools and update methods can be used across 130 trains.

**Memory usage on the smallest device:**

The smallest display or kiosk may have limited memory. A complete RTOS installation may require more memory than necessary. A lightweight configuration should be selected to reduce memory usage.

**Effect of one faulty update:**

If the same faulty update is installed on all devices, it may affect the entire network. Therefore, updates should be tested first and installed gradually in different groups.

## 6. Evidence from Measurements

The Task 10 experiment provided the following results:

- With a 64-byte buffer, 63 read() calls were required.
- With a 4096-byte buffer, only 3 read() calls were required.
- The getpid() loop took 0.232883 seconds.
- The normal function loop took 0.002922 seconds.
- Creating 1000 processes took 0.515 seconds of real time.

These results show that system calls and process management have additional overhead. Therefore, the metro system should use suitable OS structures, efficient I/O methods and proper resource management.

## 7. Conclusion

A combination of real-time, embedded, mobile, server and distributed operating systems is the best choice for the metro network.

Using a common RTOS family for embedded devices can simplify administration, but memory limitations and faulty updates must be carefully managed.

The recommended operating-system plan provides safety, reliability, performance and scalability for a five-line metro network.

