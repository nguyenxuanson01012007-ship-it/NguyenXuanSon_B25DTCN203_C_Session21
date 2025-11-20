#include<stdio.h>

struct car{ 
	char model[50];
	int year;
	char price[50];
};

int main(){
	struct car mycar;
	strcpy(mycar.model,"Mercedes E-Class");
	mycar.year=2025;
	strcpy(mycar.price,"2,589,000,000 d ");
	
	printf("Mau xe : %s\n",mycar.model);
	printf("Nam san xuat : %d\n",mycar.year);
	printf("Gia : %s\n",mycar.price); 
}


