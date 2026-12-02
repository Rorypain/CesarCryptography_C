#define ASCII_A_MAJ 65
#define ASCII_Z_MAJ 90
#define ASCII_A_LOW 97
#define ASCII_Z_LOW 122

//
//
//
//
static char cesar_crypt_aux(char s, char cle) {
  int dec = 0;
  if (cle >= ASCII_A_MAJ && cle <= ASCII_Z_MAJ) {
    dec = cle - ASCII_A_MAJ;
  } else if (cle >= ASCII_A_LOW && cle <= ASCII_Z_LOW) {
    dec = cle - ASCII_A_LOW;
  } else {
    dec = cle % 26;
    if (dec < 0) {
      dec += 26;
    }
  }
  if (s >= ASCII_A_MAJ && s <= ASCII_Z_MAJ) {
    int pos = (s - ASCII_A_MAJ + dec) % 26;
    return (char) (ASCII_A_MAJ + pos);
  }
  if (s >= ASCII_A_LOW && s <= ASCII_Z_LOW) {
    int pos = (s - ASCII_A_LOW + dec) % 26;
    return (char) (ASCII_A_LOW + pos);
  }
  return s;
}

//
//
//
//
int cesar_crypt_char(char *s, const char *cle) {
  if (s == NULL) {
    return -1;
  }
  if (cle == NULL) {
    return -2;
  }
  if (cle[0] == '\0') {
    return -3;
  }
  size_t k = 0;
  for (size_t i = 0; s[i] != '\0'; ++i) {
    if (cle[k] == '\0') {
      k = 0;
    }
    s[i] = cesar_crypt_aux(s[i], cle[k]);
    ++k;
  }
  return 0;
}
