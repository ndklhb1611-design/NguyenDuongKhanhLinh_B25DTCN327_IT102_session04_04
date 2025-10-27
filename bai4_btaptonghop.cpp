#include<stdio.h>

int main(){
	int bornIn;
	float avgPoint;
	printf("Nhap nam sinh:");
	scanf("%d",&bornIn);
	printf("Nhap diem trung binh:");
	scanf("%f",&avgPoint);
	if(bornIn<=1900|| bornIn>2025)
	{
		printf("Nam sinh khong hop le!!");
		return 0;
	}
	int age = 2026 - bornIn;
	printf("Thong tin sinh vien\n");
	printf("Nam sinh: %d\n",bornIn);
	printf("Tuoi: %d\n",age);
	if(avgPoint<5)
	{
		printf("Xep loai:Yeu");
	}
	else if(avgPoint<6.5)
	{
		printf("Xep loai:Trung binh");
	}if(avgPoint<8)
	{
		printf("Xep loai:Kha");
	}
	else
	{
		printf("Xep loai:Gioi");
	}
	return 0;
}
