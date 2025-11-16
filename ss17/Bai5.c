#include <stdio.h>
#include <string.h>
int main() {
    char a[100], b[100];
    printf("Nhap chuoi 1: ");
    fgets(a, sizeof(a), stdin);
    a[strcspn(a, "\n")] = '\0';
    printf("Nhap chuoi 2: ");
    fgets(b, sizeof(b), stdin);
    b[strcspn(b, "\n")] = '\0';
    for(int i=0;i<strlen(a);i++){
    	if(a[i]>='a' && a[i] <= 'z'){
    		a[i] -= 32;
		}
	}
	for(int i=0;i<strlen(b);i++){
    	if(b[i]>='a' && b[i] <= 'z'){
    		b[i] -= 32;
    	}
    }
    if (strcmp(a, b) == 0) {
        printf("Giong nhau");
    } else {
        printf("Khac nhau");
    }
    return 0;
}
