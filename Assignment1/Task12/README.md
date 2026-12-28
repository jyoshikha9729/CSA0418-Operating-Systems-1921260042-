
# Task 12 – Re-evaluate and Adapt the Design

## A. Impact Analysis – 2 Marks

The introduction of driverless trains and cloud-based mobile ticketing changes the original metro operating-system design.

1. Driverless trains:
   - Train control requires a certified Hard Real-Time Operating System (RTOS).
   - Fast response and predictable scheduling are necessary.
   - Memory protection and fault detection are important.
   - Radio communication with the control room must be reliable and secure.

2. Mobile-phone ticketing:
   - Ticketing applications require secure mobile operating systems such as Android and iOS.
   - Passenger records and analytics are moved to public cloud servers.
   - Authentication, encryption and access control are required.
   - Cloud services need backup and data recovery.

## B. Evaluation of the Original Design – 2 Marks

The original design used a real-time OS for train control, embedded systems for displays and kiosks, and Linux servers for central control.

This design provides a good foundation, but some changes are required.

- Response time: Driverless trains need faster and predictable responses to control signals.
- Reliability: Radio communication failures must not affect safe train operation.
- Security: Cloud-hosted passenger information needs stronger protection.
- Data management: Shared cloud services must handle passenger information from multiple metro lines.

Therefore, the original design cannot be used without modifications.

## C. Adaptation or Redesign – 2 Marks

The revised operating-system plan is as follows:

1. Driverless train:
   Use a certified Hard Real-Time OS with memory partitioning for safety-critical train control.

2. Train computer:
   Use a hypervisor to separate safety-critical train control from infotainment and passenger information systems.

3. Control room:
   Use Linux servers with backup systems, monitoring and secure radio communication.

4. Mobile ticketing:
   Use Android and iOS applications with secure authentication.

5. Public cloud:
   Use distributed cloud services to store shared passenger records and analytics.

6. Security:
   Apply encryption, access control, regular updates and network monitoring.

7. Communication:
   Use secure and reliable radio communication between driverless trains and the control room. The train must follow its approved onboard safety procedures if communication is lost.

## D. Evidence-Based Defence – 2 Marks

The revised design is better because it supports driverless operation and cloud-based ticketing.

Evidence from Task 10:

- A 64-byte buffer required 63 read() calls.
- A 4096-byte buffer required only 3 read() calls.
- The getpid() loop took 0.232883 seconds.
- The normal function loop took 0.002922 seconds.
- Creating 1000 processes took 0.515 seconds of real time.

These measurements show that system calls and process management have overhead. Efficient resource management is important in the metro system.

### Advantages
- Faster and predictable train-control response.
- Better separation of safety and non-safety applications.
- Secure storage of passenger information.
- Easy sharing of data between partner metro lines.
- Better monitoring and backup.

### Limitations
- Certified RTOS solutions may be expensive.
- Cloud services depend on reliable network connectivity.
- Radio communication may experience interruptions.
- Security updates and maintenance require continuous monitoring.

## Conclusion

I recommend modifying the original design and redesigning the driverless train and cloud-ticketing components. A certified real-time OS, hypervisor-based separation and distributed cloud services provide better safety, reliability, security and scalability for the modern metro network.

