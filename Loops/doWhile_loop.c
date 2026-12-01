#include <stdio.h>
int main () {
   int n;
   
   
do {
   printf ("Enter the number: ");
    scanf ("%d", &n);
    printf("%d\n", n);

    if(n % 7 == 0) {
        break;
    }

} while (1); 
//    for (int i = n; i >= 0; i--){
//     printf("%d\n", i);
//    }
printf("hehe\n");
 return 0;
 }