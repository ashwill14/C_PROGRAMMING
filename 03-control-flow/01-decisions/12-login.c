#include <stdio.h>
#include <string.h>

int main()
{
    char username[20], password[20];

    printf("enter your username:");
    scanf("%s", username);

    printf("enter your password:");
    scanf("%s", password);

    if (strcmp(username, "admin") == 0 && strcmp(password, "admin123") == 0)
    {
        printf("login successful");
    }
    else
    {
        printf("login failed");
    }
    return 0;
}
