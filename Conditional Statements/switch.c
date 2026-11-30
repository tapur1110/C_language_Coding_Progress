#include <stdio.h>
int main () {
//     char day; //M-mon, T=tue, W=wed, t=thu, F=fri, S=sat, s=sun
//     printf("Enter your day(1-7): ");
//     scanf("%c", &day);
        
// switch (day) {
//         case 'M': printf("Monday");
//         break;
//         case 'T': printf("Tuesday");
//         break;
//         case 'W': printf("Wednesday");
//         break;
//         case 't': printf("Thursday");
//         break;
//         case 'F': printf("Friday");
//         break;
//         case 'S': printf("Saturday");
//         break;
//         case 's': printf("Sunday");
//         break;

// default : printf("Invalid day");
// }

// int number;
// printf("Enter your number: ");
// scanf("%d", &number);

// if(number >= 1){
//     printf("positive number");
//     if (number % 2 == 0){
//         printf(" and even number");
//     }
//     else{
//         printf(" and odd number");
//     }

//  int marks;
// printf("Enter you marks(0-100): ");
// scanf("%d", &marks);

// if (marks >= 0 && marks <= 30){
//     printf("FAIL");
// }
// else if (marks <30 && marks <=100){
//     printf("PASS");
// }
// else{
//     printf("Wrong marks");
// }

// marks <= 30 ? printf("FAIL") : printf("PASS");

    // if (marks < 30){
    // printf ("C Grade");
    // }

    // else if (marks <70 && marks >= 30){
    // printf ("B Grade");
    // }
    // else if (marks < 90 && marks >= 70){
    // printf ("A Grade");
    // }
    // else if (marks >= 90 && marks <= 100){
    // printf ("A+ Grade");
    // }
    // else{
    // printf("Wrong marks");
    // }

    // int x = 0;

    // if (x = 1){
    //     printf("x is equal to 1");

    // }
    // else{
    //     printf("x is not equal to 1");
    // }
char ch;
printf("Enter an alphabet: ");
scanf(" %c", &ch);

if (ch >= 'a' && ch<= 'z'){
    printf("Lowercase letter");
}
else if (ch >= 'A' && ch <= 'Z'){
    printf("Uppercase letter");
}
else{
    printf("Not an alphabet");
}

return 0;
}

