#include "main.h"

//
//
//
//

int main(int argc, char **argv) {
  if (argc <= 2) {
    fprintf(stderr, "%s : not enought parameters\n", argv[0]);
    return EXIT_FAILURE;
  }
  if (argv[1] == "cesar") {
    if (argc <= 2) {
      fprintf(stderr, "%s : not enought parameters\n", argv[1]);
      return EXIT_FAILURE;
    }
    char *test = "Je suis un mEssage";
    printf("%s", test);
    cesar_crypt_char(test, "aaa");
    printf("%s", test);
  }
  return EXIT_SUCCESS;
}
