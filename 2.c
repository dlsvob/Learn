#include <unistd.h>
#include <fcntl.h>
#include <stdio.h>

int main() {

	int fd = open("file.txt", O_RDONLY);
	if (fd < 0) {
		perror("open");
	}

	char buf[4096];
	ssize_t n;
	while ((n = read(0, buf, sizeof buf)) > 0) {
		write(1, buf, n);

	read(fd, buf, sizeof buf);
	}
}
