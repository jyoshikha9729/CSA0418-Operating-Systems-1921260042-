
# TASK 9 – Evaluate the Memory Hierarchy and I/O Systems

## A. Memory Hierarchy

Memory hierarchy stores data at different levels based on speed, size and cost.

| Level | Typical Access Time | Capacity |
|---|---|---|
| Registers | 0.3–1 ns | Bytes |
| Cache | 1–10 ns | KB–MB |
| Main Memory (RAM) | 50–100 ns | GB |
| SSD | 50–200 µs | GB–TB |
| Hard Disk | 5–10 ms | TB |
| Network Storage | 1–100 ms or more | TB–PB |

- Registers are the fastest memory.
- Cache stores frequently used data.
- RAM stores currently running programs.
- SSD and hard disks store permanent data.
- Network storage is used for sharing and backup.

## B. Data Placement

1. **Timetable Data:** Store in RAM and cache because passengers need quick timetable access.

2. **CCTV Recordings:** Store in SSD or hard disk because recordings require large storage capacity.

3. **Smart-card Transactions:** Store in RAM for processing and SSD/database for permanent storage.

4. **Brake-sensor Readings:** Keep in registers and RAM for immediate processing. Safety-critical readings must be processed locally without depending on network storage.

## C. I/O Methods

### 1. Programmed I/O
- CPU continuously checks the device.
- CPU is busy until the operation completes.
- Suitable for simple and small data transfers.

### 2. Interrupt-driven I/O
- Device sends an interrupt when it needs CPU attention.
- CPU performs other tasks while waiting.
- Suitable for devices that transfer data occasionally.

### 3. Direct Memory Access (DMA)
- Data transfers directly between the device and memory.
- CPU does not need to handle every data unit.
- Suitable for large data transfers.

**Best method for CCTV: DMA**

CCTV recordings contain large amounts of data. DMA transfers data directly from the camera buffer to memory or storage with less CPU involvement.

## D. Effect of Caching on Timetable Look-ups

Caching improves timetable lookup speed by storing frequently accessed timetable information.

- Without cache, the system may need to access RAM or SSD.
- With cache, frequently used timetable data can be accessed quickly.
- It reduces average access time.
- It improves passenger information display speed.

Therefore, caching makes timetable searching faster and reduces storage access.

## E. Complete the C Program

```c
#include <stdio.h>

/* Calculate average access time */

double avg_access(double h1, double t1,
                  double h2, double t2, double t3)
{
    return h1*t1 + (1-h1)*(h2*t2 + (1-h2)*t3);
}

int main(void)
{
    double cfg[3][5] = {
        {0.90, 1, 0.990, 100, 100000},
        {0.98, 1, 0.999, 100, 100000},
        {0.99, 1, 0.9999, 100, 100000}
    };

    const char *name[3] = {"A", "B", "C"};

    for (int i = 0; i < 3; i++)
        printf("case %s: cache %.1f%%, memory %.2f%% -> %.3f ns\n",
               name[i],
               cfg[i][0] * 100,
               cfg[i][2] * 100,
               avg_access(cfg[i][0], cfg[i][1],
                          cfg[i][2], cfg[i][3], cfg[i][4]));

    return 0;
}
```

### Program Output

```text
case A: cache 90.0%, memory 99.00% -> 110.800 ns
case B: cache 98.0%, memory 99.90% -> 4.978 ns
case C: cache 99.0%, memory 99.99% -> 2.090 ns
```

### Evaluation of Results

**1. Which level contributes most in Case A?**

SSD contributes most to the average access time because SSD access takes 100000 ns. Even though memory has a 99% hit ratio, the remaining misses increase the average time.

**2. Which improvement is more valuable?**

Increasing the cache hit ratio by 1% is more valuable in Case A.

- Cache hit ratio improvement: 90% to 91%.
- Memory hit ratio improvement: 99% to 99.1%.

The cache improvement reduces average access time by approximately 10.99 ns, while the memory improvement reduces it by approximately 0.99 ns.

Therefore, improving the cache hit ratio gives a greater benefit in Case A.

## F. Alternative Concept and Complexity Analysis

Given:

- Recording size = 2 GB
- Word size = 4 bytes
- Time per interrupt = 2 microseconds

### 1. Number of Interrupts

Number of interrupts:

= (2 × 1024 × 1024 × 1024) / 4

= 536,870,912 interrupts

### 2. CPU Time

CPU time:

= 536,870,912 × 2 microseconds

= 1073.74 seconds

= Approximately 17.9 minutes.

### 3. Solution

Using interrupt-driven I/O for every 4-byte word creates too many interrupts and wastes CPU time.

The solution is to use DMA.

### 4. Memory Buffers

- **Interrupt-driven I/O:** Uses a small buffer and requires frequent CPU involvement.
- **DMA:** Uses a larger memory buffer or double buffers to transfer data in blocks.

DMA is better because it reduces interrupts and CPU workload.

## G. Conclusion

Memory hierarchy improves system performance by storing frequently used data in faster memory. Tim

