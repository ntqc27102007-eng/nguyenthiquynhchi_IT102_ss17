#include <stdio.h>
#include <string.h>
int main() {
    char a[100];
    char word[100];
    char maxword[100];
    int j = 0;
    int count = 0;
    printf("Nhap chuoi: ");
    fgets(a, sizeof(a), stdin);
    a[strcspn(a, "\n")] = '\0';  
    int len = strlen(a);
    for (int i = 0; i <= len; i++) {
        if (a[i] != ' ' && a[i] != '\0') {
            word[j++] = a[i]; 
        } else {
            word[j] = '\0';   

            if (j > 0 && strlen(word) > count) { 
                count = strlen(word);
                strcpy(maxword, word);           
            }
            j = 0;  
        }
    }
    printf("Tu dai nhat: %s\n", maxword);
    printf("Do dai: %d\n", count);
    return 0;
}

