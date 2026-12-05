#include "main.h"
#include <string.h>

#define MAX_LENGHT_STRING 50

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
    if (argc <= 2) {
      fprintf(stderr, "%s : not enough parameters\n", argv[1]);
      return EXIT_FAILURE;
    }
    char s1[MAX_LENGHT_STRING];
    char key[MAX_LENGHT_STRING];
    while (scanf("%s / %s", s1, key) != 2) {
      fprintf(stdout, "Wrong format : string / key\n");
    }
    if (cesar_crypt_char(s1, key, strlen(key)) != 0) {
      fprintf(stderr, "Error during encryption");
      return EXIT_FAILURE;
    }
  }
  return EXIT_SUCCESS;
}
