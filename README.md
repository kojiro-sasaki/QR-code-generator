# QR Code Generator (C)

A simple console-based QR code generator written in **C** using the **libqrencode** library.

The program reads a link (or any text) from standard input and generates a QR code saved as a **PBM image file**.

---

## Features

- Console input (URL or text)
- QR code generation using libqrencode
- Error correction level: **Q**
- Output format: **PBM** (portable bitmap)
- Minimal dependencies

---

## Requirements

- GCC (or any C compiler)
- libqrencode

### Fedora
```bash
sudo dnf install qrencode-devel
```
---

### Ubuntu / Debian
```bash
sudo apt install libqrencode-dev
```
--- 

### Arch Linux
```bash
sudo pacman -S qrencode
```
---
## Build

Clone the repository:

```bash
git clone https://github.com/kojiro-sasaki/QR-code-generator.git
cd QR-code-generator
```

Compile the program:

```bash
gcc main.c -o qr -lqrencode
```

---

## Usage

Run the program:

```bash
./qr
```

Enter a link when prompted:

```text
https://example.com
```

After execution, the QR code will be saved as:

```text
qr.pbm
```

---

## Output

The generated `qr.pbm` file is a black-and-white QR code image.
