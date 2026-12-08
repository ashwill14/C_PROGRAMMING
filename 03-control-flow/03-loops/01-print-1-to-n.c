
#include <stdio.h>

void eat() {
    printf("Eating...\n");
}

void code() {
    printf("Coding...\n");
}

void game() {
    printf("Gaming...\n");
}

void music() {
    printf("Listening to music...\n");
}

void sleep() {
    printf("Sleeping...\n");
}

int main() {
    int alive = 1;

    while (alive) {
        eat();
        code();
        game();
        music();
        sleep();

        printf("\nContinue living? (1 = Yes, 0 = No): ");
        scanf("%d", &alive);

        printf("\n");
    }

    printf("Program terminated.\n");

    return 0;
}
