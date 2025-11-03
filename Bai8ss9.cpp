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
	printf("Cac so nguyen to trong mang la :");
	int nguyento=0;
	int flag;
	for(int i=0;i<n;i++){
		//kiem tra nguyen to hay khong 
		flag=1;
		for(int j=2;j<=sqrt(a[i]);j++){
			if(a[i]%j==0){
				flag=0;
				break;
			}
		}if(flag==1)&&a[i]>1{
			nguyento+=a[i];
		}
		
	}
	if(nguyento>0){	
	printf("Tong cac phan tu la so nguyen to cua mang %d\n",nguyento);
	}	
}

