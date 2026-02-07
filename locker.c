#include <stdio.h>
#include <stdlib.h>
#include <string.h>

#define MAX_ATTEMPTS 3

void encryptDecrypt(FILE *src, FILE *dest, char *key) {
    char ch;
    int i = 0;
    int keyLen = strlen(key);

    while ((ch = fgetc(src)) != EOF) {
        fputc(ch ^ key[i % keyLen], dest);
        i++;
    }
}

int passwordExists() {
    FILE *fp = fopen("auth.txt", "r");
    if (fp) {
        fclose(fp);
        return 1;
    }
    return 0;
}

void storeKey(char *key) {
    FILE *fp = fopen("auth.txt", "w");
    fprintf(fp, "%s", key);
    fclose(fp);
}

void getStoredKey(char *key) {
    FILE *fp = fopen("auth.txt", "r");
    fscanf(fp, "%s", key);
    fclose(fp);
}

void logAttempt(int attempt) {
    FILE *log = fopen("attempts.log", "a");
    fprintf(log, "Failed attempt %d\n", attempt);
    fclose(log);
}

int main() {
    char choice;
    char key[50], storedKey[50];
    int attempts = 0;

    printf("=== Secure File Locker ===\n");

    if (!passwordExists()) {
        printf("Set new password: ");
        scanf("%s", key);
        storeKey(key);
        printf("Password set successfully!\n\n");
    }

    printf("LOCK or UNLOCK? (L/U): ");
    scanf(" %c", &choice);

    if (choice == 'L' || choice == 'l') {
        getStoredKey(key);

        FILE *src = fopen("input.txt", "r");
        FILE *dest = fopen("locked.txt", "w");

        encryptDecrypt(src, dest, key);

        fclose(src);
        fclose(dest);

        printf("File encrypted successfully!\n");
    }

    else if (choice == 'U' || choice == 'u') {
        getStoredKey(storedKey);

        while (attempts < MAX_ATTEMPTS) {
            printf("Enter password: ");
            scanf("%s", key);

            if (strcmp(key, storedKey) == 0) {
                FILE *src = fopen("locked.txt", "r");
                FILE *dest = fopen("output.txt", "w");

                encryptDecrypt(src, dest, key);

                fclose(src);
                fclose(dest);

                printf("File decrypted successfully!\n");
                return 0;
            } else {
                attempts++;
                logAttempt(attempts);
                printf("Wrong password!\n");
            }
        }

        printf("SECURITY ALERT: Too many failed attempts!\n");
    }

    return 0;
}
