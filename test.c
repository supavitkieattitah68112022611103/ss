#include <stdio.h>
 int main() {
   int score; 
    printf("Enter your score: ");
    scanf("%d", &score);


     if (score >= 50) { 
            printf("score\n");
           score = score + ( 5 % 100);
     }

     printf("End of evaluation: %d\n", score);
    return 0;
     }
 