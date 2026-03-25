#include <stdio.h>

int main() {
    printf("Welcome to DevOps C App\n");
    return 0;
}

#include <stdio.h>
void greet_user() {
    char name[50];
    printf("Enter your name: ");
    scanf("%s", name);
    printf("Hello, %s! Welcome to DevOps C App\n", name);
}

int main() {
    greet_user();
    return 0;
}

void greet_user() {
    char name[50];
    printf("Enter your name: ");
    scanf("%s", name);
    printf("Hello, %s! Welcome to DevOps C App\n", name);
}

void add_numbers() {
    int num1, num2;
    printf("Enter two numbers for addition: ");
    scanf("%d %d", &num1, &num2);
    printf("The sum is: %d\n", num1 + num2);
}

int main() {
    greet_user();
    add_numbers();
    return 0;
}
