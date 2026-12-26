TASK 2 – Judge the Type of Operating System for Each Environment
1. Suitable Operating System for Each Environment
Metro environment	Suitable OS type	Reason
Train-control unit	Hard Real-Time OS	It must respond to emergency commands within a fixed deadline.
Platform displays	Embedded OS	It provides train timings and passenger information continuously.
Ticket kiosks	Desktop OS	It supports ticket booking, payment and user interaction.
Staff handhelds	Handheld OS	It supports portable devices and battery management.
Control-room server	Clustered OS	Multiple servers work together and provide fail-over support.
CCTV analytics server	Multiprocessor OS	It processes multiple video streams simultaneously.
Inter-line data link	Distributed OS	It supports communication and data sharing between different metro lines.
2. Comparison of Different Operating System Types
- Mainframe OS: Handles large amounts of data and many users. Useful for large-scale ticket and financial records.
- Desktop OS: Used in personal computers for normal applications.
- Multiprocessor OS: Uses multiple processors to perform tasks faster.
- Distributed OS: Connects multiple computers and allows resource sharing.
- Clustered OS: Connects multiple servers to provide high availability.
- Hard Real-Time OS: Must complete critical tasks within a fixed deadline.
- Soft Real-Time OS: Important tasks should be completed quickly, but small delays are acceptable.
- Handheld OS: Designed for portable devices with battery-saving features.
- Embedded OS: Designed for specific devices and performs dedicated functions.
3. Symmetric vs Asymmetric Multiprocessing for CCTV Analytics
Symmetric Multiprocessing (SMP):
- All processors share memory and operating system resources.
- Any processor can perform different tasks.
- Provides better workload sharing.
- Suitable for CCTV servers processing multiple video streams.
Asymmetric Multiprocessing (AMP):
- One processor controls the system.
- Other processors perform assigned tasks.
- Task allocation is fixed.
- Less flexible when workloads change.
Best choice: Symmetric multiprocessing is better for CCTV analytics because it distributes video-processing tasks among processors efficiently.
4. Clustered System with Fail-over for Control-room Server
A clustered system contains two or more connected servers.
- One server works as the primary server.
- Another server stays ready as a backup.
- If the primary server fails, the backup server takes over.
- This reduces downtime and improves reliability.
- It helps the metro control room continue its operations.
5. Alternative Concept – One Mainframe Instead of a Cluster
If one large mainframe-class computer is used instead of multiple clustered servers, it can provide high processing capacity. However, it has some disadvantages.

Availability:
- A single mainframe can become a single point of failure.
- If it fails, the entire control-room system may stop.
- In a cluster, another server can take over within seconds through fail-over.
Cost:
- A mainframe has high purchase and maintenance costs.
- A cluster can use smaller servers and can be expanded when required.
Throughput – Time Complexity:
- Adding processors can increase the number of tasks processed.
- However, performance does not increase perfectly because processors share resources.
- A clustered system can distribute workloads across multiple servers.
Memory – Space Complexity:
- A mainframe may provide large shared memory.
- A cluster can use the combined memory of multiple servers, but it is not automatically one shared memory space.
- Memory can be increased by adding more servers.

6. Conclusion
Different metro environments require different types of operating systems. A hard real-time OS is best for train control, a handheld OS is suitable for staff devices, and a clustered system is suitable for the control room. Using suitable OS types improves safety, reliability, performance and availability.
