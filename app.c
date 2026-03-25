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


