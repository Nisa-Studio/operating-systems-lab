#include <iostream>
#include <unistd.h>
#include <sys/wait.h>
#include <cstdlib>

int main() {
    pid_t pid = fork();

    if (pid < 0) {
        std::cerr << "Fork failed" << std::endl;
        return 1;
    }
    else if (pid == 0) {
        std::cout << "Child process ID: " << getpid() << std::endl;
        exit(0);
    }
    else {
        wait(NULL);
        std::cout << "Parent process ID: " << getpid() << std::endl;
        std::cout << "Child completed" << std::endl;
    }

    return 0;
}
