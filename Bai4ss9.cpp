#include<stdio.h>
#include<math.h>


int main(){
	int arr[100];
	int n ;
	do{
		printf("Nhap vao so phan tu cua mang :");
		scanf("%d",&n);
		if(n<1||n>100){
			printf("Loi\n");
		}
	}while(n<1||n>100);
	for(int i=0;i<n;i++){
		printf("arr[%d]=",i);
		scanf("%d",&arr[i]);
	}
	printf("\nMang vua nhap: \n");
	for(int i=0;i<n;i++){
		printf("%d  ",arr[i]);
	}
	
	double sum = 0;
	for(int i=0;i<n;i++){
		sum = sum + arr[i];
	}
	printf("\nTrung cac phan tu cua mang: %.2lf",sum/n);
}



