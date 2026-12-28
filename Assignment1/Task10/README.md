
# Task 10 – System Call Performance Measurement

## 1. Aim
To measure system call performance in Linux using strace and time commands and compare the execution time of system calls and normal functions.

## 2. System Call Measurement Using strace

A line-counting program was created using the read() system call. The program reads a file using different buffer sizes and counts the number of lines.

### Buffer Size Comparison

| Buffer Size | Number of Lines | read() Calls | Total System Calls | Time (seconds) |
|---|---:|---:|---:|---:|
| 64 bytes | 1000 | 63 | 99 | 0.007303 |
| 1024 bytes | 1000 | 6 | 42 | 0.005319 |
| 4096 bytes | 1000 | 3 | 39 | 0.001466 |

### Different File Size Comparison

The buffer size was kept at 1024 bytes.

| File Size | Number of Lines | read() Calls | Total System Calls | Time (seconds) |
|---|---:|---:|---:|---:|
| Small file | 100 | 3 | 39 | 0.002756 |
| Large file | 10000 | 50 | 86 | 0.006383 |

### Observation
- Increasing buffer size reduces the number of read() system calls.
- A 4096-byte buffer required fewer read() calls than a 64-byte buffer.
- Large files require more read() calls than small files.
- Larger buffers reduce system call overhead in this experiment.

## 3. Comparison of getpid() and Normal Function

The getpid() system call and a normal function were executed one million times each.

### Measured Results

| Operation | CPU Time (seconds) |
|---|---:|
| getpid() loop | 0.232883 |
| Normal function loop | 0.002922 |

### Linux time Command Output

- Real time: 0.244 seconds
- User time: 0.078 seconds
- System time: 0.166 seconds

### Observation
- The getpid() operation takes more time than a normal function.
- A normal function executes in user space.
- A system call requires interaction with the kernel.
- System calls have additional overhead compared to normal function calls.

## 4. Process Creation Using fork() and waitpid()

A C program was developed to create 1000 child processes using fork(). The parent process waits for each child using waitpid().

### Measured Results

| Measurement | Time |
|---|---:|
| CPU time | 0.331203 seconds |
| Real time | 0.515 seconds |
| User time | 0.055 seconds |
| System time | 0.345 seconds |

### Observation
- The program successfully created 1000 child processes.
- fork() and waitpid() involve kernel operations.
- System time is higher because process creation and waiting require kernel involvement.

## 5. vDSO Concept

vDSO stands for Virtual Dynamic Shared Object.

- It is a mechanism provided by Linux to perform certain system-related operations without entering the kernel every time.
- It provides selected kernel information and functions to user-space programs.
- Operations such as getting the current time can use vDSO on supported systems.
- This reduces system call overhead and improves performance.
- Not every system call can use vDSO. Operations requiring kernel action still need a system call.

## 6. Overall Comparison

- Small buffer sizes result in more read() system calls.
- Larger buffer sizes reduce the number of read() system calls.
- Normal functions execute faster than system calls.
- Process creation requires kernel involvement and takes additional time.
- vDSO improves performance for supported operations by avoiding unnecessary kernel transitions.

## 7. Conclusion

The experiment demonstrated how buffer size and file size affect system call performance. The getpid() system call took more time than a normal function. Creating 1000 processes also required additional system time. The experiment helped understand system call overhead, process creation and the role of vDSO in improving Linux performance.
