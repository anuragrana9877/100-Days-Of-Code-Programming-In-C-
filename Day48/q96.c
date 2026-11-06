/*
Q96: Reverse each word in a sentence without changing the word order.
*/

#include <stdio.h>

int main() {
    char str[200];
    int i = 0, start, end, j;

    printf("Enter a sentence: ");
    fgets(str, sizeof(str), stdin);

    while (str[i] != '\0') {

        if (str[i] == ' ' || str[i] == '\n') {
            printf("%c", str[i]);
            i++;
        }
        else {
            start = i;

            while (str[i] != ' ' && str[i] != '\n' && str[i] != '\0') {
                i++;
            }

            end = i - 1;

            for (j = end; j >= start; j--) {
                printf("%c", str[j]);
            }
        }
    }

    return 0;
}
