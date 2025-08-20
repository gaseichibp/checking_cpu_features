# CPU Features Detection for x86 Architecture

A simple C implementation for detecting and simulating x86 CPU features through control register analysis.

## 📋 Overview

This project provides utilities for checking x86 processor features by examining control registers (CR0 and CR4). It includes processor flag definitions commonly found in Linux kernel headers and a simulation program to demonstrate CPU feature detection.

## 🚀 Features

- **Processor Flag Definitions**: Complete x86 CR0 register flag definitions
- **CPU Feature Detection**: Check for paging, protected mode, and SSE support
- **Register Simulation**: Simulate control registers for testing purposes
- **Educational Tool**: Learn about x86 processor modes and capabilities

## 📁 Project Structure

```
.
├── linux_example.c         # x86 processor flags definitions (Linux kernel style)
├── check_cpu_features.c    # CPU feature detection implementation
└── README.md               # This documentation
```

## 🔧 Installation

1. Clone the repository:
```bash
git clone https://github.com/yourusername/cpu-features-detection.git
cd cpu-features-detection
```

2. Compile the program:
```bash
gcc -o check_cpu_features check_cpu_features.c
```

## 💻 Usage

### Basic Execution

```bash
./check_cpu_features
```

### Expected Output

```
=== ARCH DETECTION ===
Paging ACTIVATED
Protected Mode ACTIVATED
SSE Instructions Available
Simulated Registers - CR0: 0x80000031, CR4: 0x200
```

## 📖 Code Documentation

### Processor Flags (linux_example.c)

The file contains x86 CR0 register flag definitions based on Linux kernel headers:

| Flag | Value | Description |
|------|-------|-------------|
| `X86_CR0_PE` | 0x00000001 | Protection Enable - Controls protected mode |
| `X86_CR0_MP` | 0x00000002 | Monitor Coprocessor |
| `X86_CR0_EM` | 0x00000004 | Emulation - Controls x87 FPU emulation |
| `X86_CR0_TS` | 0x00000008 | Task Switched - Controls FPU context switching |
| `X86_CR0_ET` | 0x00000010 | Extension Type |
| `X86_CR0_NE` | 0x00000020 | Numeric Error |
| `X86_CR0_WP` | 0x00010000 | Write Protect |
| `X86_CR0_AM` | 0x00040000 | Alignment Mask |
| `X86_CR0_NW` | 0x20000000 | Not Write-through |
| `X86_CR0_CD` | 0x40000000 | Cache Disable |
| `X86_CR0_PG` | 0x80000000 | Paging - Controls memory paging |

### Feature Detection Functions

#### `check_cpu_features()`

Analyzes simulated control registers to determine:

- **Paging Status**: Checks CR0.PG (bit 31) to determine if paging is enabled
- **Processor Mode**: Checks CR0.PE (bit 0) to determine if running in protected mode
- **SSE Support**: Checks CR4.OSFXSR (bit 9) to determine SSE instruction availability

### Simulated Register Values

```c
unsigned long cr0 = 0x80000031; // PG + PE + ET + TS + EM + MP enabled
unsigned long cr4 = 0x00000200; // OSFXSR enabled for SSE support
```

## 🛠️ Customization

### Modifying Simulated Values

You can modify the simulated register values to test different CPU configurations:

```c
// Example: Disable paging
cr0 = 0x00000031; // Remove PG bit (bit 31)

// Example: Disable SSE
cr4 = 0x00000000; // Remove OSFXSR bit (bit 9)
```

### Adding New Feature Checks

To add new feature detection:

1. Define the flag in `linux_example.c` (if not already present)
2. Add the check logic in `check_cpu_features()`:

```c
// Example: Check for Write Protect
if(cr0 & X86_CR0_WP){
    printf("Write Protection ENABLED\n");
} else {
    printf("Write Protection DISABLED\n");
}
```

## 🧪 Testing

The program uses predefined register values for simulation. For real hardware testing, you would need:

1. Kernel-level access or driver implementation
2. Assembly instructions to read actual control registers
3. Appropriate privileges (ring 0) to access system registers

## 📚 Educational Value

This code is excellent for learning:

- **x86 Architecture**: Understanding control registers and their purposes
- **Bit Manipulation**: Using bitwise operations to check specific flags
- **System Programming**: Concepts related to processor modes and features
- **Operating System Development**: How kernels detect and manage CPU capabilities

## ⚠️ Important Notes

- This is a **simulation** - real control register access requires kernel privileges
- Register values are hardcoded for demonstration purposes
- In production systems, feature detection would use CPUID instruction or kernel APIs
- Some features may require additional checks beyond simple bit flags

## 🤝 Contributing

Contributions are welcome! Please feel free to:

1. Fork the repository
2. Create a feature branch
3. Add new CPU feature checks
4. Improve documentation
5. Submit a pull request

## 📄 License

This project is provided for educational purposes. Please check the LICENSE file for specific terms.

## 🔗 References

- [Intel Software Developer Manual](https://software.intel.com/content/www/us/en/develop/articles/intel-sdm.html)
- [Linux Kernel Source - processor-flags.h](https://github.com/torvalds/linux/blob/master/arch/x86/include/asm/processor-flags.h)
- [x86 Architecture Documentation](https://wiki.osdev.org/X86-64)

---

**Note**: This implementation is for educational and simulation purposes. Real CPU feature detection in production environments should use appropriate system APIs or the CPUID instruction.
