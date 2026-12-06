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
  if (strcmp(argv[1], "simple_crypt_char") == 0) {
    if (argc <= 2) {
      fprintf(stderr, "%s : not enough parameters\n", argv[1]);
      return EXIT_FAILURE;
    }
    char s1[MAX_LENGHT_STRING];
    char key[MAX_LENGHT_STRING];
    while (scanf("%s / %s", s1, key) != 2) {
      printf("%s : wrong format : message / key\n", argv[1]);
    }
    if (simple_crypt_char(s1, key, strlen(key)) != 0) {
      fprintf(stderr, "%s : Error during encryption\n", argv[1]);
      return EXIT_FAILURE;
    }
    printf("Voici votre message codé : %s\n", s1);
    return EXIT_SUCCESS;
  }
  return EXIT_SUCCESS;
}
