#include "header.h"

int main(int argc, char *argv[]) {

  char buff[COUNT];

  char *pwd = getcwd(buff, sizeof(buff));

  printf("%s\n", pwd);

  return 0;
}
