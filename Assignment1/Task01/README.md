TASK 1 – Evaluate the Requirements of Each Computing Environment
1. Ranked Requirements of Each Environment
Rank 1 means the most important requirement.
Environment	Ranked requirements	Justification
Train-control unit	1. Safety and reliability 2. Guaranteed response time 3. Security 4. Throughput 5. Battery	It must respond immediately to emergencies and control train movement safely.
Platform displays	1. Reliability 2. Response time 3. Security 4. Throughput 5. Battery	Passengers need correct train timings and platform information without delays.
Ticket kiosks	1. Security 2. Reliability 3. Response time 4. Throughput 5. Battery	They handle payments and ticket information, so data protection is important.
Staff handhelds	1. Battery 2. Reliability 3. Security 4. Response time 5. Throughput	Staff need portable devices that work throughout their shifts and protect staff information.
Control-room server	1. Reliability 2. Security 3. Throughput 4. Response time 5. Battery	It monitors and coordinates the complete metro system.
CCTV analytics server	1. Throughput 2. Reliability 3. Response time 4. Security 5. Battery	It processes large amounts of video data and detects unusual activities.
Inter-line data link	1. Reliability 2. Security 3. Response time 4. Throughput 5. Battery	It must transfer information safely and continuously between metro lines.
2. Conflicting Requirements
Some operating system requirements may conflict with each other.
- Guaranteed response time may conflict with background services.
- High security may increase processing time.
- High throughput may require more memory and processing power.
- Battery saving may reduce device performance.
- Running many applications together may increase delays.
Therefore, each device needs an operating system designed for its main purpose.
3. Requirements Critical to Passenger Safety
The following requirements are very important for passenger safety:
- Train-control units must provide guaranteed response times.
- Emergency braking must work without delay.
- Control-room servers must be highly reliable.
- CCTV systems should detect dangerous activities.
- Inter-line communication must transfer safety information correctly.
- Security must prevent unauthorized access to train systems.
4. Lessons from the History of Operating Systems
- Batch systems: Useful for processing ticket reports and daily records.
- Multiprogramming: Helps servers perform multiple tasks efficiently.
- Time-sharing: Allows multiple control-room operators to access systems.
- Personal computer systems: Useful for office computers and staff workstations.
- Mobile systems: Useful for staff handheld devices with battery management.
- Distributed systems: Useful for communication between different metro lines and servers.
5. Alternative Concept – One General-Purpose OS for Every Device
If one general-purpose operating system is used for all metro devices, it may reduce software management complexity. However, it can create safety and performance problems.

Worst-case emergency-brake response time:

A general-purpose OS may run background applications and other processes. Its scheduling delay can be unbounded, meaning the emergency-brake command may not receive CPU time within a guaranteed limit.

A real-time operating system provides a guaranteed deadline for important tasks. This is safer for train control.

Memory requirements:
- Train-control units need less memory and lightweight software.
- Platform displays need moderate memory.
- CCTV and control-room servers need high memory.
- Staff handhelds need memory-efficient software.
Using one general-purpose OS may require unnecessary memory on smaller devices.

Administration effort:

Using one OS may make updates and maintenance easier. However, the same configuration may not suit every device. Separate OS configurations require more administration but provide better performance and safety.

6. Conclusion
Every part of the metro system has different operating system requirements. Train control needs a real-time and highly reliable OS, while servers need high processing capacity and handheld devices need battery efficiency. Therefore, using suitable operating systems for different environments is safer and more efficient than using one general-purpose OS everywhere.

