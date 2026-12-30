#include <iostream>
#include <fcntl.h>
#include <unistd.h>
#include <cstring>

int main() {
    int fd = open("msg_fifo", O_WRONLY);
    if (fd < 0) {
        std::cerr << "Could not open FIFO" << std::endl;
        return 1;
    }

    const char* message = "Hello OS";
    write(fd, message, std::strlen(message));

    std::cout << "Message sent: " << message << std::endl;

    close(fd);
    return 0;
}
