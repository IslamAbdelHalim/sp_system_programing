#include "header.h"

int main(int argc, char **argv) {

  if (argc != 3) {
    fprintf(stderr, "missing file operand");
    exit(-1);
  }

  if (rename(argv[1], argv[2]) < 0) {
    int fd1 = open(argv[1], O_RDONLY);
    int fd2 = open(argv[2], O_WRONLY | O_CREAT | O_TRUNC, 0644);

    if (fd1 < 0 || fd2 < 0) {
      fprintf(stderr, "error to open files");
      exit(-2);
    }

    ssize_t num_read;
    char buff[COUNT];

    while ((num_read = read(fd1, buff, COUNT)) > 0) {
      if (write(fd2, buff, num_read) < 0) {
        fprintf(stderr, "error on write a file");
        exit(-3);
      }
    }

    close(fd1);
    close(fd2);
    unlink(argv[1]);
  }

  return 0;
}
