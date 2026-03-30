#include <stdio.h>
#include <string.h>

int main() {
    char kata[100];
    int i, panjang, flag = 0;

    printf("Masukkan kata: ");
    scanf("%s", kata);

    panjang = strlen(kata);

    for(i = 0; i < panjang/2; i++) {
        if(kata[i] != kata[panjang-i-1]) {
            flag = 1;
            break;
        }
    }

    if(flag == 0)
        printf("Palindrome\n");
    else
        printf("Bukan palindrome\n");

    return 0;
}