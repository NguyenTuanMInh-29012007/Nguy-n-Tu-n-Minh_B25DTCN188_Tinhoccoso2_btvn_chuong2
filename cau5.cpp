#include<stdio.h>
#include<stdlib.h>
#include<math.h>
int main(){
	int arr[5];
    int a,b;
	int choice;

	do{
		printf("\n===============MENU===============");
		printf("\n1.Tinh tong hai so");
		printf("\n2.Tinh hieu hai so");
		printf("\n3.Tinh tich hai so");
		printf("\n4.Thoat");
		printf("\n==================================");
		printf("\nNhap lua chon cua ban: ");
		scanf("%d",&choice);
		
		switch(choice){
			case 1:{
				printf("Nhap hai so can tinh");
	           	printf("\nSo thu nhat :");
	          	scanf("%d",&a);
	           	printf("So thu hai: ");
	          	scanf("%d",&b);
	          	
			int sum = a +b;
			printf("Tong cua hai so : %d\n",sum);
				break;
			}
			case 2:{
			    printf("Nhap hai so can tinh");
	         	printf("\nSo thu nhat :");
	        	scanf("%d",&a);
	        	printf("So thu hai: ");
	        	scanf("%d",&b);
	        	
				int hieu;
				if(a>b){
					printf("Hieu cua hai so : %d",a-b);
				}else{
					printf("Hieu cua hai so : %d",b-a);
				}			 
				break;
			}
			case 3:{
				printf("Nhap hai so can tinh");
	        	printf("\nSo thu nhat :");
	        	scanf("%d",&a);
	          	printf("So thu hai: ");
	        	scanf("%d",&b);	
					
				int tich = a*b;
				printf("Tich cua hai so : %d",tich);
				break;
			}
			case 4:{
				printf("Cam on da su dung !");
				printf("\nChuong trinh ket thuc!");
				exit(0);
				break;
			}
			default:
				printf("Lua chon khong hop le!");
		
		}
	}while(1);

return 0;
}

