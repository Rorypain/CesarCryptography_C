static char cesar_crypt_aux(char s, const char cle) {
  int dec = 0;
  if (cle >= 'A' && cle <= 'Z') {
    dec = cle - 'A';
  } else if (cle >= 'a' && cle <= 'z') {
    dec = cle - 'a';
  } else {
    dec = cle % 26;
    if (dec < 0) {
      dec = dec + 26;
    }
  }
  if (s >= 'A' && s <= 'Z') {
    int pos = (s - 'A' + dec) % 26;
    return (char) ('A' + pos);
  }
  if (s >= 'a' && s <= 'z') {
    int pos = (s - 'a' + dec) % 26;
    return (char) ('a' + pos);
  }
  return s;
}

extern int cesar_crypt_char(char *s, const char *cle) {
  if (s == nullptr) {
    return -1;
  }
  if (cle == nullptr) {
    return -2;
  }
  char *c = s;
  while (*c != '\0') {
    *c = cesar_crypt_aux(*c, *cle);
    ++c;
  }
  return 0;
}
