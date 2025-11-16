#include<stdio.h>
#include<string.h>
int main(){
	char a[100];
	printf("Nhap chuoi :");
	fgets(a,sizeof(a),stdin);
	a[strcspn(a,"\n")] = '\0';
	int len = strlen(a);
	int check = 1;
	for(int i=0;i<len/2;i++){
		if(a[i]!= a[len-1-i]){
			check = 0;
			break;
		}
	}if(check == 1){
		printf("la palindrome");
	}else{
		printf("khong phai la palindrome");
	}return 0;
}
