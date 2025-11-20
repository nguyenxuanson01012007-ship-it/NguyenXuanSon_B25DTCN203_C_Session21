#include<stdio.h>
struct Address{
	char street[100];
	char city[50];
	int zip; 
}; 

struct Person{
	char name [50];
	int age;
	struct Address address;
};

int main (){
	struct Person person1;

    printf("\nNhap ten nguoi dung : ");
    fgets(person1.name, 50, stdin);
    person1.name[strcspn(person1.name, "\n")] = '\0';
	
	printf("\nNhap tuoi nguoi dung : ");
	scanf("%d",&person1.age);
	fflush(stdin);
	
	printf("\nNhap ten duong : ");
	fgets(person1.address.street,100,stdin);
	person1.address.street[strcspn(person1.address.street, "\n")]='\0';
	
	printf("\nNhap ten thanh pho : ");
	fgets(person1.address.city,50,stdin);
	person1.address.city[strcspn(person1.address.city, "\n")]='\0';
	
	printf("\nNhap ma zip buu dien : ");
	scanf("%d",&person1.address.zip);
	
	for(int i=0;i<114;i++){
		printf("-");
	}
	printf("\n| %-30s | %-5s | %-25s | %-28s | %-10s |\n","Ten nguyoi dung","Tuoi","Duong","Thanh pho","Ma zip");
	for(int i=0;i<114;i++){
		printf("-");
	}
	printf("\n| %-30s | %-5d | %-25s | %-28s | %-10d |\n",person1.name,person1.age,person1.address.street,person1.address.city,person1.address.zip);
	for(int i=0;i<114;i++){
		printf("-");
	}
}

