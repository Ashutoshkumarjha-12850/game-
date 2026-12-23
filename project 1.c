#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main() {
    int i, num;

    srand(time(NULL));   // seed once

   int randomNumber = (rand() % 100) + 1;
    int no_of_guesses = 0;
    int guessed_number;

    do
    {
        printf("Guess the no \n");
        scanf("%d",&guessed_number);
        if(guessed_number>randomNumber)
        {
            printf("The guessed no is lower the random_number\n");
        }else
        if (guessed_number<randomNumber)
        {
            printf("The entered no is higher than random_number\n");
        }
        else{
        printf("Congrats you got the answer\n");
        }
        no_of_guesses++;


         } while (guessed_number!=randomNumber);
         
         printf("You have guessed the number in :%d\n",no_of_guesses);

         return 0;
        }