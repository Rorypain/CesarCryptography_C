#include "main.h"
#include <string.h>

//
//
//
//

int main(int argc, char **argv) {
  if (argc <= 1) {
    fprintf(stderr, "%s : not enough parameters\n", argv[0]);
    return EXIT_FAILURE;
  }
  if (strcmp(argv[1],"cesar_crypt_char") == 0) {
    if (argc <= 1) {
      fprintf(stderr, "%s : not enough parameters\n", argv[1]);
      return EXIT_FAILURE;
    }
    char test[] = "a";
    printf("%s\n", test);
    if (cesar_crypt_char(test, "toto", strlen("toto")) != 0) {
      fprintf(stderr, "Error during encryption");
      return EXIT_FAILURE;
    }
    printf("%s\n", test);
  }
  return EXIT_SUCCESS;
}
