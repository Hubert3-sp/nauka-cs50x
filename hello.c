#include <stdio.h>
#include <string.h> // Biblioteka dla strlen

int main(void)
{
  char tekst[100];
  int liczba_znakow; //zmienna do wyn licz

  printf("Wpisz cos:\n");
  fgets(tekst, sizeof(tekst), stdin);



  liczba_znakow =strlen(tekst);

  if (liczba_znakow > 0 && tekst[liczba_znakow - 1] == '\n') {
      liczba_znakow--;
}






  printf("Wpisales: %s" , tekst);
  printf("Twoj tekst ma %d znakow.\n", liczba_znakow);
  return 0;
}
