#include <stdio.h>

int main() {
    char ch = 'A';
    printf("ASCII value of %c is: %d\n", ch, ch);
    int n1 = 68;
    if (n1 >= 32 && n1 <= 126) {
        ch = (char)n1;
        printf("Character for %d is: %c\n", n1, ch);
    } else {
        printf("Error: %d is not a printable ASCII character.\n", n1);
    }
    return 0;
}
