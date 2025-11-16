#include<stdio.h>
#include<string.h>
int main(){
	char a[100],b[100];
	printf("Nhap chuoi 1 :");
	fgets(a,sizeof(a),stdin);
	a[strcspn(a,"\n")] = '\0';
	printf("Nhap chuoi 2 :");
	fgets(b,sizeof(b),stdin);
	b[strcspn(b,"\n")] = '\0';
	strcat(a," ");
	printf("Chuoi noi la : %s%s",a,b);
	return 0;
}
