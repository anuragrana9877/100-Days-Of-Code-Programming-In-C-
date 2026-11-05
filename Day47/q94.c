/*
Q94: Find the longest word in a sentence.
*/

#include <stdio.h>

int main() {
    char str[200], longest[100];
    int i = 0, j, start = 0;
    int length = 0, maxLength = 0;

    printf("Enter a sentence: ");
    fgets(str, sizeof(str), stdin);

    while (str[i] != '\0') {

        if (str[i] != ' ' && str[i] != '\n') {
            length++;
        }
        else {
            if (length > maxLength) {
                maxLength = length;

                for (j = 0; j < length; j++) {
                    longest[j] = str[start + j];
                }

                longest[length] = '\0';
            }

            length = 0;
            start = i + 1;
        }

        i++;
    }

    if (length > maxLength) {
        for (j = 0; j < length; j++) {
            longest[j] = str[start + j];
        }
        longest[length] = '\0';
    }

    printf("%s", longest);

    return 0;
}
