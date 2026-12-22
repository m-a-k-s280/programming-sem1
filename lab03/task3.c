#include <stdio.h>

#define MAX_LEN 100

int main(void) {
    char str[MAX_LEN + 1];

    printf("Введіть рядок (до %d символів): ", MAX_LEN);
    if (fgets(str, sizeof(str), stdin) == NULL) {
        printf("Помилка зчитування рядка.\n");
        return 1;
    }

    int k = 0;
    while (str[k] != '\0') {
        if (str[k] == '\n') {
            str[k] = '\0';
            break;
        }
        k++;
    }

    int read_idx = 0;
    int write_idx = 0;

    while (str[read_idx] != '\0') {
        if (str[read_idx] < '0' || str[read_idx] > '9') {
            str[write_idx] = str[read_idx];
            write_idx++;
        }
        read_idx++;
    }

    str[write_idx] = '\0';

    printf("Результат після видалення цифр: \"%s\"\n", str);

    return 0;
}
