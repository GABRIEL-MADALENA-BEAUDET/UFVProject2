#include <errno.h>
#include <stdio.h>
#include <stdlib.h>

int main(void) {
    char name[100];
    char age_input[32];
    char *end;
    long age;

    printf("Enter your name: ");
    if (fgets(name, sizeof name, stdin) == NULL) {
        fputs("Could not read the name.\n", stderr);
        return EXIT_FAILURE;
    }

    printf("Enter your age: ");
    if (fgets(age_input, sizeof age_input, stdin) == NULL) {
        fputs("Could not read the age.\n", stderr);
        return EXIT_FAILURE;
    }

    errno = 0;
    age = strtol(age_input, &end, 10);
    if (end == age_input || errno == ERANGE || age < 0) {
        fputs("Please enter a valid non-negative age.\n", stderr);
        return EXIT_FAILURE;
    }

    printf("Name: %sAge: %ld\n", name, age);
    return EXIT_SUCCESS;
}
