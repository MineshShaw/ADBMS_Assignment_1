// file: file_io_syscalls.cpp

#include <unistd.h>   // read, write, close
#include <fcntl.h>    // open
#include <sys/types.h>
#include <sys/stat.h>

int main() {
    // 1. Open (or create) a file
    int fd = open("example.txt", O_CREAT | O_RDWR, 0644);

    if (fd < 0) {
        write(2, "Error opening file\n", 19); // 2 = stderr
        return 1;
    }

    // 2. Write to file
    const char* msg = "Hello, this is low-level file I/O using syscalls.\n";
    write(fd, msg, 52);

    // Move file pointer to beginning
    lseek(fd, 0, SEEK_SET);

    // 3. Read from file
    char buffer[100];
    int bytesRead = read(fd, buffer, sizeof(buffer));

    if (bytesRead > 0) {
        write(1, buffer, bytesRead); // 1 = stdout
    }

    // 4. Close file
    close(fd);

    return 0;
}