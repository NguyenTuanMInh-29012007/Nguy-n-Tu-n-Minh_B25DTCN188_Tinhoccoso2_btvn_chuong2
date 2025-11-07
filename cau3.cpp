#include<stdio.h>
int main(){
	int arr[100];
	int n =0;
	
	do{
	printf("Nhap vao so phan tu trong day : ");
	scanf("%d",&n);
	if(n<=0 || n>100){
		printf("Loi-so nhap khong hop le!");
	}
    }while(n<=0 || n>100);
    
    for(int i=0;i<n;i++){
    	printf("arr[%d] = ",i);
    	scanf("%d",&arr[i]);
	}
    
    printf("phan tu trong day : ");
    for(int i=0;i<n;i++){
    	printf("%d ",arr[i]);
	}
	int sum;
	for(int i=0;i<n;i++){
		if(arr[i]%2!=0){
		sum = sum + arr[i];	
		}
	}
	printf("\nTong cac so le trong day la: %d ",sum);

return 0;
}

