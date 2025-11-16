#include<stdio.h>
#include<string.h>
int main(){
	int chon;
	char a[100];
	printf("Nhap chuoi :");
	fgets(a,sizeof(a),stdin);
	a[strcspn(a,"\n")] = '\0';
	do{
		printf("\n===========================menu===========================\n");
		printf("1. In ra chuoi voi toan bo ki tu duoc chuyen thanh chu hoa\n");
		printf("2. In ra chuoi voi toan bo ki tu duoc chuyen thanh chu thuong\n");
		printf("Nhap lua chon cua ban :");
		scanf("%d",&chon);
		getchar();
		switch(chon){
			case 1:
				for(int i=0;i<strlen(a);i++){
					if(a[i]>='a' && a[i]<= 'z'){
						a[i] -= 32;
					}
				}printf("%s\n",a);
				break;
			case 2:
				for(int i=0;i<strlen(a);i++){
					if(a[i]>='A' && a[i]<= 'Z'){
						a[i] += 32;
					}
				}printf(" %s\n",a);
				break;
			case 3:
				printf("Thoat chuong trinh\n");
				break;
			default:
				printf("Lua chon khong hop le !!");
		}	
	}while(chon!=3);
	return 0;
}

