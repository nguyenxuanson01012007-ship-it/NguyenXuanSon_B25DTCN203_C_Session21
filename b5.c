#include <stdio.h>
#include <string.h>
#include <stdlib.h>

struct Product {
    char name[50];
    float price;
    int quantity;
};

void inputProducts(struct Product **products, int *n) {
    printf("Nhap so luong san pham: ");
    scanf("%d", n);

    while(*n <= 0) {
        printf("So luong phai lon hon 0. Nhap lai: ");
        scanf("%d", n);
    }

    *products = (struct Product*)malloc((*n) * sizeof(struct Product));
    if(*products == NULL) {
        printf("Khong du bo nho!\n");
        exit(1);
    }

    for (int i = 0; i < *n; i++) {
        fflush(stdin); 

        printf("\nNhap thong tin san pham thu %d:\n", i + 1);

        printf("Nhap ten san pham: ");
        fgets((*products)[i].name, 50, stdin);
        (*products)[i].name[strcspn((*products)[i].name, "\n")] = '\0';

        do {
            printf("Nhap gia: ");
            scanf("%f", &(*products)[i].price);
            if((*products)[i].price < 0)
                printf("Gia phai >= 0. Nhap lai.\n");
        } while((*products)[i].price < 0);

        do {
            printf("Nhap so luong: ");
            scanf("%d", &(*products)[i].quantity);
            if((*products)[i].quantity < 0)
                printf("So luong phai >= 0. Nhap lai.\n");
        } while((*products)[i].quantity < 0);
    }
}

void displayProducts(struct Product products[], int n) {
    printf("\nDanh sach san pham:\n");
      for(int i=0;i<50;i++){
    	printf("-"); 
	} 
    printf("\n|%-5s %-20s %-10s %-10s|\n", "STT", "Ten san pham", "Gia", "So luong");
      for(int i=0;i<50;i++){
    	printf("-"); 
	} 
    for(int i = 0; i < n; i++) {
        printf("\n|%-5d %-20s %-10.2f %-10d|\n", i+1, products[i].name, products[i].price, products[i].quantity);
    }
     for(int i=0;i<50;i++){
    	printf("-"); 
	} 
}

float totalValue(struct Product products[], int n) {
    float total = 0;
    for(int i = 0; i < n; i++) {
        total += products[i].price * products[i].quantity;
    }
    return total;
}

int main() {
    struct Product *products = NULL;
    int n;

    inputProducts(&products, &n);

    displayProducts(products, n);

    float total = totalValue(products, n);
    printf("\nTong gia tri cua tat ca san pham: %.2f\n", total);

    free(products);
    return 0;
}

