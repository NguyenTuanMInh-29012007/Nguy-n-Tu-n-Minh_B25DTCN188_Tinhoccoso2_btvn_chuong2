#include<stdio.h>

int main(){
	int age;
	
	do{
	printf("Nhap tuoi : ");
	scanf("%d",&age);
	if(age<=0){
		printf("Loi-tuoi khong hop le");
	}else if(age<=12){
		printf("\nTre em");
	}else if(age<=17){
		printf("\nThanh thieu nien");
	}else if(age<=59){
		printf("\nNguoi lon");
	}else{
		printf("Nguoi cao tuoi");
	}
}while(age<=0);

return 0;
}

