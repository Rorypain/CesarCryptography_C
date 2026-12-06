#include <stddef.h>

#define ASCII_MIN 65
#define ASCII_MAX 122

// simple_crypt_aux :
//    Chiffre sur place le caractère pointé par s en y ajoutant la valeur non
// signée pointée par cle, si la somme sort de [ASCII_MIN, ASCII_MAX], replie le
// résultat modulo 58 à partir de 'A'. Ne renvoie rien.
static void simple_crypt_aux(char *s, const char *cle) {
  unsigned int c = (unsigned char) *s + (unsigned char) *cle;
  if (c < ASCII_MIN || c > ASCII_MAX) {
    c = (c - 'A') % 58 + 'A';
  }
  *s = (char) c;
  return;
}

int simple_crypt_char(char *s, const char *cle, size_t size_key) {
  if (s == nullptr) {
    return -1;
  }
  if (cle == nullptr) {
    return -2;
  }
  if (*cle == '\0') {
    return -3;
  }
  char *p = s;
  while (*p != '\0') {
    cesar_crypt_aux(p, cle + (((size_t) (p - s)) % size_key));
    ++p;
  }
  if (*p != '\0') {
    return 1;
  }
  return 0;
}
