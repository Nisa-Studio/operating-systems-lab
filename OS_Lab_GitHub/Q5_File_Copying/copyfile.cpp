#include <iostream>
#include <fcntl.h>
#include <unistd.h>

int main() {
    int source = open("source.txt", O_RDONLY);

    if (source < 0) {
        std::cout << "Cannot open source file" << std::endl;
        return 1;
    }

    int backup = open("backup.txt", O_WRONLY | O_CREAT | O_TRUNC, 0644);

    if (backup < 0) {
        std::cout << "Cannot open backup file" << std::endl;
        close(source);
        return 1;
    }

    char buffer[32];
    ssize_t n;

    while ((n = read(source, buffer, sizeof(buffer))) > 0) {
        ssize_t written = 0;

        while (written < n) {
            ssize_t w = write(backup, buffer + written, n - written);

            if (w <= 0) {
                std::cout << "Writing failed" << std::endl;
                close(source);
                close(backup);
                return 1;
            }

            written += w;
        }
    }

    close(source);
    close(backup);

    if (n < 0) {
        std::cout << "Reading failed" << std::endl;
        return 1;
    }

    std::cout << "File copied successfully!" << std::endl;
    return 0;
}
