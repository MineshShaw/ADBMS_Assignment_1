# File I/O Using System Calls

This program demonstrates low-level file operations in Linux using system calls instead of high-level libraries.

--- 

## What is a File Descriptor?

A file descriptor (FD) is a small integer that the OS uses to identify an open file.

0 → Standard Input (stdin)
1 → Standard Output (stdout)
2 → Standard Error (stderr)

When we call open(), the OS returns a file descriptor.

> Example:
>
> int fd = open("file.txt", O_RDONLY);

---

## What is strace?

strace is a debugging tool in Linux that shows system calls made by a program.

> Example:
> 
> strace ./file_io

You will see calls like:

- open()
- read()
- write()
- close()

This helps understand how user programs interact with the kernel.

---

## What is an Inode?

An inode is a data structure in the filesystem that stores metadata about a file:

- File size
- Permissions
- Owner
- Disk block locations

It does not store the filename, only metadata.

---

## What is a Block?

A block is the smallest unit of storage on disk (e.g., 4KB).

Files are stored as a collection of blocks.

---

## What is a Page?

A page is a unit of memory used by the OS (usually 4KB).

- Disk uses blocks
- RAM uses pages

The OS maps file blocks into memory pages.

---

## What is Eviction?

Eviction refers to removing data from memory (RAM) when space is needed.

> Example:
> 
> Page cache removes unused pages
> LRU (Least Recently Used) is a common policy

---

## What is a Device Driver?

A device driver is software that allows the OS to communicate with hardware.

> Examples:
> 
> Disk driver
> Keyboard driver
> Network driver

---

## What is DMA (Direct Memory Access)?

DMA allows hardware devices to transfer data directly to/from memory without CPU involvement.

Benefits:

- Faster I/O
- Less CPU overhead

---

## System Calls Used

|Function |	Purpose |
|:---|:---|
|open() |	Open or create a file |
|read() |	Read data from file |
|write() |	Write data to file |
|lseek() |	Move file pointer |
|close() |	Close file |