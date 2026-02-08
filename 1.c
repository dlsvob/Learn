#include <unistd.h>

int main() {
	char buf[4096];
	ssize_t n;
	while ((n = read(0, buf, sizeof buf)) > 0) {
		write(1, buf, n);
	}
}
