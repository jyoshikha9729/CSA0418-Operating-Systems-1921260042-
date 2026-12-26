TASK 4 – Evaluate the Services an Operating System Must Provide
1. Operating System Services for Each Environment
OS Service	Train-control unit	Platform displays	Ticket kiosks	Staff handhelds	Control-room server
User interface	Limited	Yes	Yes	Yes	Yes
Program execution	Yes	Yes	Yes	Yes	Yes
I/O operations	Yes	Yes	Yes	Yes	Yes
File system	Limited	Yes	Yes	Yes	Yes
Communication	Yes	Yes	Yes	Yes	Yes
Error detection	Yes	Yes	Yes	Yes	Yes
Resource allocation	Yes	Yes	Yes	Yes	Yes
Accounting	Limited	Limited	Yes	Limited	Yes
Protection and security	Very high	High	Very high	High	Very high
2. Services That Can Be Removed from Train-Control Unit
The train-control unit needs a small and fast operating system.

The following services can be removed or reduced:
- Unnecessary graphical user interface.
- Unused applications and background services.
- Entertainment and multimedia services.
- Unnecessary file management features.
- Unused network services.
However, emergency control, communication, error detection, protection and real-time scheduling must remain.
3. Essential Services for Control-room Server
The control-room server needs:
- User interface for operators.
- Program execution for monitoring applications.
- File system for storing metro records.
- Communication between different metro lines.
- Error detection to identify failures.
- Resource allocation for multiple applications.
- Accounting to monitor resource usage.
- Security to prevent unauthorized access.
These services help the control room manage the metro network efficiently.
4. Protection of Card-payment Data in Ticket Kiosks
The operating system protects payment data using:
- Process isolation: Each program runs in a separate memory space.
- Access control: Only authorized programs can access payment information.
- User permissions: Programs receive only the permissions they need.
- Encryption: Sensitive payment information is protected.
- Authentication: Only authorized users and services can access important data.
Therefore, one kiosk program cannot directly read another program's payment data without permission.
5. Alternative Concept – Full Desktop OS Instead of Reduced Embedded OS
If ticket kiosks use a full desktop operating system, it may provide more features, but it also creates extra resource and maintenance requirements.

Memory and Storage (Space):
- A desktop OS contains many additional services and applications.
- It requires more RAM and storage.
- A reduced embedded OS uses fewer resources.
- Therefore, an embedded OS is more suitable for ticket kiosks.
Start-up Time:
- A full desktop OS needs to load many background services.
- It may take more time to start after a power failure.
- An embedded OS starts faster because it contains only necessary services.
Security Updates (Time):
- A desktop OS has more components that need regular updates.
- This increases maintenance work and update time.
- A reduced embedded OS has fewer components to maintain.

6. Conclusion
Different metro environments require different operating system services. Train-control units need only essential services for fast and safe operation, while control-room servers need complete monitoring, communication and security services. Reduced embedded operating systems are more suitable for ticket kiosks because they require less memory, start faster and are easier to maintain.
