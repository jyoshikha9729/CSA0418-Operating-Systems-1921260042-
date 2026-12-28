### Program Output

Buffer size: 64
- Lines: 5
- Bytes: 69
- read() calls: 3

Buffer size: 8
- Lines: 5
- Bytes: 69
- read() calls: 10

Buffer size: 4096
- Lines: 5
- Bytes: 69
- read() calls: 2

### System Call Analysis

Using strace, we observed the read(), write() and openat() system calls.

For buffer size 64:
- First read(): 64 bytes
- Second read(): 5 bytes
- Third read(): 0 bytes (EOF)

### Conclusion

A smaller buffer requires more read() system calls.
A larger buffer requires fewer read() system calls.
The program successfully counts lines and bytes using read().
