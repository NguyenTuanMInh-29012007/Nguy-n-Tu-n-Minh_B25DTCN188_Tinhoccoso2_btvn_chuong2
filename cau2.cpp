#include<stdio.h>
int main(){
	int n;
	
	printf("Nhap vao so can kiem tra chan le: ");
	scanf("%d",&n);
	
	if(n%2==0){
		printf("\nSo %d la so chan",n);
	}else{
		printf("\nSo %d la so le",n);
	}
      


return 0;
}

