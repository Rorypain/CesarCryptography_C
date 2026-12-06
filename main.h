#include <stdio.h>
#include <stdlib.h>
#include <time.h>
#include "cesar.c"

// cesar_crypt_char :
//   Chiffre sur place s selon cesar_crypt_aux avec la clé cle. Renvoie -1 si s
// est nul, -2 si cle est nul, -3 si cle est vide, 0 sinon.
int simple_crypt_char(char *s, const char *cle, size_t size_key);
