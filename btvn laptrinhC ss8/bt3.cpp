#include<stdio.h>
#include<math.h>
int main(){
	int arr[5]={1,2,3,4,5};
	int haveEvenNumber = 0;
	for(int i=0;i<5;i++){
		if(arr[i] % 2 ==0){
			printf("%d ",arr[i]);
			haveEvenNumber =1;
		}
	}
	if(haveEvenNumber ==0){
		printf("Mang khong co so chan!\n");
	}


return 0;
}

