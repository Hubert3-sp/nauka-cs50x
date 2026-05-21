#include <stdio.h>
#include <unistd.h>


   int main ()
{

  int x;
  int result;  //nowe

 while (1) {
  printf("podaj liczbę \n");



     result = scanf("%d", &x);
     if (result == 1 ) {
        break;
     }

     printf("błąd, nie podano liczby \n");


     sleep(1);

   int c;
   while ((c = getchar()) != '\n' && c != EOF);
  }
  if (x > 0) {
      printf("liczba jest dodatnia \n");
  } else if (x == 0) {
         printf("liczba to zero \n");
  } else {
         printf("liczba jest ujemna \n");
  }

  return 0;




}

