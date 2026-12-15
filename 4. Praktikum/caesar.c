#include <stdio.h>
#include <ctype.h>

char* caesar(char text[], int k) {
    k = ((k % 26) + 26) % 26;
    for (int i = 0; text[i] != '\0'; i++) {

        if (isalpha((unsigned char) text[i])) {

            if (isupper((unsigned char) text[i])) {
                text[i] = 'A' + (text[i] - 'A' + k) % 26;
            } else {
                text[i] = 'a' + (text[i] - 'a' + k) % 26;
            }

        }
    }
    return text;
}

int main() {
    char text[101];
    printf("Text: ");
    fgets(text, 101, stdin);

    int k;
    printf("\nVerschiebung: ");
    scanf("%d", &k);

    printf("\nVerschluesselter Text: %s", caesar(text, k));

    return 0;
}