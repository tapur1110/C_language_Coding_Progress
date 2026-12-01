//for (initilaization; condition; updation) {
    // code to be executed

// #include <stdio.h>
// int main () {
//     // i= iterator i = i +1 can be wrtn as i++ or i+=1
//     // ++i pre increment op- first increment then use
//     // i++ post increment op- first use then implement
//     // --i pre decrement op- first decrement then use
//     // i-- post decrement op- first use then decrement

//     // int i=1;
//     //     printf("%d\n", i++); //use then increase
//     //     printf("%d\n", i);

//     //      int i=1;
//     //     printf("%d\n", i--); // decrease then use
//     //     printf("%d\n", i);
    
//     // for (float i = 2.0; i <= 10.0; i+=2.0) {
//     //     printf("%f\n", i);
//     // }
//     // for (char ch = 'a'; ch <= 'z'; ch++) {
//     //     printf("%c\n", ch);
//     // }

//     //  int i=1;
//     //    for (int i=1;  ;i++) {
//     //     printf("HelloWorld\n");
//     //    }
//     return 0;
// }

//print factorial of a number 
#include <stdio.h>
int main () {
    int n;
    printf("enter a number: ");
    scanf("%d\n", &n);

    int fact =1;
    for (int i=1; i<n; i++){
        fact = fact * i;
    }
    printf("Factorial is %d\n", fact);



    return 0;
}