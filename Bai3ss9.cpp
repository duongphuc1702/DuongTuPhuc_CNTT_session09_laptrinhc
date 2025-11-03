#include<stdio.h>
#include<math.h>


int main(){
	int a[100];
	int n;
	do{
		printf("Nhap so phan tu cua mang :");
		scanf("%d",&n);
		if(n<1||n>100){
			printf("Nhap lai \n");
		}
	}while(n<1||n>100);
	for(int i=0;i<n;i++){
		printf("a[%d]=",i);
		scanf("%d",&a[i]);
	}
	printf("Cac phan tu trong mang :\n");
	for(int i=0;i<n;i++){
		printf("%d  ",a[i]);
	}

}

