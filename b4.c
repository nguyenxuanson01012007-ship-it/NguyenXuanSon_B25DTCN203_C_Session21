#include<stdio.h>

struct Book{
	char title[100];
	char author[50];
	float price;
};

void input(struct Book sach[],int n){
	for (int i =0;i<n;i++){
		fflush(stdin);
		printf("Nhap thong tin sach thu %d\n",i+1);
		
		printf("Nhap ten sach : ");
		fgets(sach[i].title,100,stdin);
		sach[i].title[strcspn(sach[i].title,"\n")]='\0';
		
		printf("Ten tac gia : ");
		fgets(sach[i].author,50,stdin);
		sach[i].author[strcspn(sach[i].author,"\n")]='\0';
		
		printf("Gia cua sach : ");
		scanf("%f",&sach[i].price);
	}
	
}

void display(struct Book sach[], int n){
    for (int i = 0; i < 90; i++){
        printf("-");
    }
    printf("\n| %-30s | %-30s | %-20s |\n", "Ten sach", "Ten tac gia", "Gia");
    for (int i = 0; i < 90; i++){
        printf("-");
    }

    for (int i = 0; i < n; i++) {
        printf("\n| %-30s | %-30s | %-20.2f |\n", sach[i].title, sach[i].author, sach[i].price);
    }

    for (int i = 0; i < 90; i++){
        printf("-");
    }
}



int main(){
	int n;
	do{
		printf("Hay so luong sach muon tim : ");
		scanf("%d",&n);
		if(n<0){
			printf("Loi-Hay nhap lai");
		}
	}while(n<0);
	
	struct Book sach[n];
	input(sach,n);
	printf("\n");
	display(sach,n);

}


