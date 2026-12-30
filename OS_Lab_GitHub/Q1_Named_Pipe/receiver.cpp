#include <iostream>
#include <sys/types.h>
#include <sys/stat.h>
#include <fcntl.h>
#include <unistd.h>

int main() {
    const char* name = "msg_fifo";

    mkfifo(name, 0666);

    int fd = open(name, O_RDONLY);
    if (fd < 0) {
        std::cerr << "Could not open FIFO" << std::endl;
        return 1;
    }

    char buffer[100] = {};
    ssize_t n = read(fd, buffer, sizeof(buffer) - 1);

    if (n > 0) {
        buffer[n] = '\0';
        std::cout << "Received: " << buffer << std::endl;
    }

    close(fd);
    unlink(name);

    return 0;
}
