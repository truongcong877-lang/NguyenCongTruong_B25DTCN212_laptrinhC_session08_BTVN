#include<stdio.h>
#include<math.h>
int main(){
	int n, i, arr[100];
	
	do{
		printf("Nhap so phan tu: ");
		scanf("%d",&n);
		if(n<0||n>100){
			printf("Loi ");
		}
	
	}while(n<0||n>100);
	for(i=0;i<n;i++){
		printf("a[%d]=",i);
		scanf("%d",&arr[i]);
		
		if(arr[i]%2==0){
			printf("nhap vao so le \n");
		}
		
	}
	

return 0;
}

