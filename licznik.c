#include <stdio.h>
#include <unistd.h>
int main()
{
int counter = 0;
int suma = 0;
int liczba;
printf("Witaj w kalkulatorze sumy liczb. (liczba 0 kończy program) \n");
 sleep(1);


  while (1) {

   printf("Podaj liczbe: \n");
   scanf("%d", &liczba);
 if (liczba == 0){
   break;

}

  suma = suma + liczba;
}




  printf("Twoja suma to: %d \n", suma);



  return 0;

}


