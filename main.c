#include <stdio.h>
#include <string.h>
#include <ctype.h>

void encrypt(char *text, int shift) {
    for (int i = 0; text[i] != '\0'; i++) {
        if (isalpha(text[i])) {
            char base = isupper(text[i]) ? 'A' : 'a';
            text[i] = (text[i] - base + shift) % 26 + base;
        }
    }
}

void decrypt(char *text, int shift) {
    encrypt(text, 26 - shift);
}

int main() {
    char text[256];
    int shift, choice;

    printf("=== Caesar Cipher Tool ===\n");
    printf("1. Encrypt\n2. Decrypt\nChoose option: ");
    scanf("%d", &choice);
    getchar();

    printf("Enter text: ");
    fgets(text, sizeof(text), stdin);
    text[strcspn(text, "\n")] = '\0';

    printf("Enter shift key (1-25): ");
    scanf("%d", &shift);

    if (shift < 1 || shift > 25) {
        printf("Invalid shift key!\n");
        return 1;
    }

    if (choice == 1) {
        encrypt(text, shift);
        printf("Encrypted: %s\n", text);
    } else if (choice == 2) {
        decrypt(text, shift);
        printf("Decrypted: %s\n", text);
    } else {
        printf("Invalid choice!\n");
    }

    return 0;
}