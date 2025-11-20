#include<stdio.h>

struct student{
	char name[50];
	int age;
	float average;
}; 
int main (){
	
	struct  student student1;
	printf("Hay nhap ten sinh vien : ");
	fgets(student1.name,50,stdin);
	printf("\nHay nhap tuoi sinh vien : "); 
	scanf("%d",&student1.age);
	printf("\nHay nhap diem trung binh cua hoc sinh : ");
	scanf("%f",&student1.average); 
	 
	printf("\n-----------------------------------------");
	printf("\nTen sinh vien : %s",student1.name);
	printf("\nTuoi sinh vien : %d\n",student1.age);
	printf("\nDiem trung binh : %.2f",student1.average); 
} 


