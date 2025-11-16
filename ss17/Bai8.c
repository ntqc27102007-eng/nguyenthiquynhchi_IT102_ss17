#include<stdio.h>
#include<string.h>
int main(){
	int check = 0;
	do{
	char a[100];
	printf("Nhap chuoi :");
	fgets(a,sizeof(a),stdin);
	a[strcspn(a,"\n")] = '\0';
	int len = strlen(a);
	int b=0,c=0,d=0,e=0;
	for(int i=0;i<len;i++){
		if(a[i]>='a' && a[i] <= 'z'){
			b=1;
		}else if(a[i]>='A' && a[i] <= 'Z'){
			c=1;
		}else if(a[i] >= '0' && a[i] <= '9'){
			d=1;
		}else{
			e=1;
		}
	}if(len>8 && b && c && d && e){
		int check = 1;
		printf("Hop le");
		break;
	}else{
		printf("Khong hop le,nhap lai\n");
	
	}
	}while(check != 1);
	return 0;
}
