#include "header.h"
#include <fcntl.h>
#include <stdio.h>
#include <stdlib.h>
#include <unistd.h>

int main(int argc, char **argv) {

  if (argc < 2) {
    fprintf(stderr, "cat: -: input file is output file");
    exit(-1);
  }

  char buff[COUNT];
  int num_read;

  // open file
  int fd = open(argv[1], O_RDONLY);
  if (fd < 0) {
    fprintf(stderr, "error to open file with code %d", 400);
    exit(-2);
  }

  // readFile
  while ((num_read = read(fd, buff, COUNT)) > 0) {
    if (write(1, buff, num_read) < 0) {
      fprintf(stderr, "error write a file");
      exit(-3);
    }
  }

  close(fd);

  return 0;
}
