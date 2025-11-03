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
	int x;
	printf("Nhap gia tri cua x ");
	scanf("%d",&x);
	int found=0;
	for(int i=0;i<n:i++){
		if(a[i]==x){
			found++
		}
		
		
	}
	if(found==0){
		printf("Phan tu %d khong xuat hien trong mang \n",x);
	}else{
		printf("Phan tu %d xuat hien %d lan trong mang\n",x,found);
		
	}
}

