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
	//tim phan tu xuat hien nhieu nhat trong mang
	//dung vonf lap duyet tat ca cac phan tu cua mang
	//tai moi vi tri lap dem so lan xuat hien cua phan tu tu vi tri do den cuoi mang
	//so sanh so lan xuat hien cua phan tu voi so lan xuat hien nhieu nhat
	int countmax=0;
	int countelement;
	int positionmax;
	for(int i=0;i<n;i++){
		countelement=1;//Tai vi tri i thi phan tu arr[i} xuat hien 1 lan 
		for(int j=i+1;j<n;j++){
			if(a[i]==a[j]){
				countelement++;
			}
		}
		if(countmax<countelement){
			countmax=countelement;
			positionmax=i;
		}
	}
	printf("Phan tu co so lan xuat hien nhieu nhat la %d ",a[positionmax]);

}

