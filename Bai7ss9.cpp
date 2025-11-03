#include<stdio.h>
#include<math.h>


int main(){
	int a[100];
	int n ;
	do{
		printf("Nhap so phan tu cua mang :");
		scanf("%d",&n);
		if(n<1||n>100){
			printf("Loi\n");
		}
	}while(n<1||n>100);
	for(int i=0;i<n;i++){
		printf("a[%d]=",i);
		scanf("%f",&a[i]);
	}
	int i=0,j=n-1;
	int temp;
	while(i<j){
		temp=a[i];
		a[i]=a[j];
		a[j]=temp;
		i++;
		j--;
		
	}
	printf("Mang sau khi dao nguoc:\n");
	for(int i=0;i<n;i++){
		printf("%d",a[i]);
	}

}

