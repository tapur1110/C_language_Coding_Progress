#include <stdio.h>
int main () {
    int age;
    printf("Enter your age: ");
    scanf("%d", &age);

    age >=18 ? printf("adult\n") : printf("you are not an adult\n");
    return 0;
}