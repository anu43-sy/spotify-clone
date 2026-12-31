#include <stdio.h>

int main() {
    int age;
    float gpa;

    printf("Enter your age: ");
    scanf("%d", &age); // %d is for integers

    printf("Enter your GPA: ");
    scanf("%f", &gpa); // %f is for floats

    printf("You are %d years old with a %0.2f GPA.\n", age, gpa);
    return 0;
}
