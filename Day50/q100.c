/*
Q100: Print all sub-strings of a string.
*/

#include <stdio.h>
#include <string.h>

int main() {
    char str[100];
    int i, j, k, length;
    int first = 1;

    printf("Enter a string: ");
    scanf("%s", str);

    length = strlen(str);

    for (i = 0; i < length; i++) {
        for (j = i; j < length; j++) {

            if (!first) {
                printf(",");
            }

            for (k = i; k <= j; k++) {
                printf("%c", str[k]);
            }

            first = 0;
        }
    }

    return 0;
}
