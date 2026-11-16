#include<stdio.h>
#include<string.h>

enum Role {
    ADMIN,
    USER,
    GUEST
};

int main() {
    char roleStr[20];
    enum Role role;

    printf("Enter role (ADMIN, USER, GUEST): ");
    scanf("%s", roleStr);

    if (strcmp(roleStr, "ADMIN") == 0) {
        role = ADMIN;
    } else if (strcmp(roleStr, "USER") == 0) {
        role = USER;
    } else if (strcmp(roleStr, "GUEST") == 0) {
        role = GUEST;
    } else {
        printf("Invalid role\n");
        return 1;
    }

    switch (role) {
        case ADMIN:
            printf("Welcome Admin!\n");
            break;
        case USER:
            printf("Welcome User!\n");
            break;
        case GUEST:
            printf("Welcome Guest!\n");
            break;
    }

    return 0;
}