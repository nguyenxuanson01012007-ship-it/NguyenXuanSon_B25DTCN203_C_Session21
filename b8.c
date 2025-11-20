#include <stdio.h>
#include <string.h>

struct Product {
    char ma[20];
    char ten[50];
    float giaNhap;
    float giaBan;
    int soLuong;
};
void nhapSanPham(struct Product products[], int *n, float *doanhThu) {
    char ma[20];
    printf("Nhap ma san pham: ");
    getchar();
    fgets(ma, sizeof(ma), stdin);
    ma[strcspn(ma, "\n")] = '\0';

    int pos = findByID(products, *n, ma);

    if (pos != -1) {
        int sl;
        printf("San pham da ton tai. Nhap so luong muon them: ");
        scanf("%d", &sl);
        getchar();

        products[pos].soLuong += sl;
        *doanhThu -= sl * products[pos].giaNhap;
        printf("Da cap nhat so luong.\n");
    } else {
        struct Product newP;
        strcpy(newP.ma, ma);

        printf("Ten san pham: ");
        fgets(newP.ten, sizeof(newP.ten), stdin);
        newP.ten[strcspn(newP.ten, "\n")] = '\0';

        printf("Gia nhap: ");
        scanf("%f", &newP.giaNhap);

        printf("Gia ban: ");
        scanf("%f", &newP.giaBan);

        printf("So luong: ");
        scanf("%d", &newP.soLuong);
        getchar();

        products[*n] = newP;
        (*n)++;

        *doanhThu -= newP.soLuong * newP.giaNhap;

        printf("Da them san pham moi.\n");
    }
}

void nhapDanhSach(struct Product products[], int *n, float *doanhThu) {
    printf("Nhap so luong san pham: ");
    scanf("%d", n);
    getchar();

    for (int i = 0; i < *n; i++) {
        printf("\nNhap san pham %d:\n", i + 1);

        printf("Ma san pham: ");
        fgets(products[i].ma, sizeof(products[i].ma), stdin);
        products[i].ma[strcspn(products[i].ma, "\n")] = '\0';

        printf("Ten san pham: ");
        fgets(products[i].ten, sizeof(products[i].ten), stdin);
        products[i].ten[strcspn(products[i].ten, "\n")] = '\0';

        printf("Gia nhap: ");
        scanf("%f", &products[i].giaNhap);

        printf("Gia ban: ");
        scanf("%f", &products[i].giaBan);

        printf("So luong: ");
        scanf("%d", &products[i].soLuong);
        getchar();

        *doanhThu -= products[i].soLuong * products[i].giaNhap;
    }
}

void hienThi(struct Product products[], int n) {
    printf("\n===== DANH SACH SAN PHAM =====\n");
    for (int i = 0; i < n; i++) {
        printf("\nSan pham %d:\n", i + 1);
        printf("Ma SP: %s\n", products[i].ma);
        printf("Ten SP: %s\n", products[i].ten);
        printf("Gia nhap: %.2f\n", products[i].giaNhap);
        printf("Gia ban: %.2f\n", products[i].giaBan);
        printf("So luong: %d\n", products[i].soLuong);
    }
}
int findByID(struct Product products[], int n, char ma[]) {
    for (int i = 0; i < n; i++) {
        if (strcmp(products[i].ma, ma) == 0)
            return i;
    }
    return -1;
}


void capNhat(struct Product products[], int n) {
    char ma[20];
    printf("Nhap ma san pham can cap nhat: ");
    getchar();
    fgets(ma, sizeof(ma), stdin);
    ma[strcspn(ma, "\n")] = '\0';

    int pos = findByID(products, n, ma);
    if (pos == -1) {
        printf("Khong tim thay san pham!\n");
        return;
    }

    printf("Ten moi: ");
    fgets(products[pos].ten, sizeof(products[pos].ten), stdin);
    products[pos].ten[strcspn(products[pos].ten, "\n")] = '\0';

    printf("Gia nhap moi: ");
    scanf("%f", &products[pos].giaNhap);

    printf("Gia ban moi: ");
    scanf("%f", &products[pos].giaBan);
    getchar();

    printf("Cap nhat thanh cong!\n");
}

void sapXep(struct Product products[], int n, int tang) {
    for (int i = 0; i < n - 1; i++) {
        for (int j = i + 1; j < n; j++) {
            if ((tang && products[i].giaBan > products[j].giaBan) ||
                (!tang && products[i].giaBan < products[j].giaBan)) {
                struct Product temp = products[i];
                products[i] = products[j];
                products[j] = temp;
            }
        }
    }
    printf(tang ? "Da sap xep tang dan.\n" : "Da sap xep giam dan.\n");
}

void timKiem(struct Product products[], int n) {
    char ten[50];
    printf("Nhap ten san pham: ");
    getchar();
    fgets(ten, sizeof(ten), stdin);
    ten[strcspn(ten, "\n")] = '\0';

    for (int i = 0; i < n; i++) {
        if (strcmp(products[i].ten, ten) == 0) {
            printf("\n==> Tim thay san pham:\n");
            printf("Ma: %s\n", products[i].ma);
            printf("Ten: %s\n", products[i].ten);
            printf("Gia ban: %.2f\n", products[i].giaBan);
            printf("So luong: %d\n", products[i].soLuong);
            return;
        }
    }
    printf("Khong tim thay san pham!\n");
}

void banSanPham(struct Product products[], int n, float *doanhThu) {
    char ma[20];
    printf("Nhap ma san pham: ");
    getchar();
    fgets(ma, sizeof(ma), stdin);
    ma[strcspn(ma, "\n")] = '\0';

    int pos = findByID(products, n, ma);
    if (pos == -1) {
        printf("Khong tim thay san pham!\n");
        return;
    }

    if (products[pos].soLuong == 0) {
        printf("San pham da het hang!\n");
        return;
    }

    int sl;
    printf("Nhap so luong muon ban: ");
    scanf("%d", &sl);
    getchar();

    if (sl > products[pos].soLuong) {
        printf("Khong du hang! Chi con %d san pham.\n", products[pos].soLuong);
        return;
    }

    products[pos].soLuong -= sl;
    *doanhThu += sl * products[pos].giaBan;

    printf("Da ban thanh cong!\n");
}

int main() {
    struct Product products[100];
    int n = 0, choice;
    float doanhThu = 0;

    do {
        printf("\n========== MENU ==========\n");
        printf("1. Nhap danh sach san pham\n");
        printf("2. Hien thi danh sach san pham\n");
        printf("3. Nhap them san pham\n");
        printf("4. Cap nhat thong tin san pham\n");
        printf("5. Sap xep san pham theo gia\n");
        printf("6. Tim kiem san pham\n");
        printf("7. Ban san pham\n");
        printf("8. Hien thi doanh thu hien tai\n");
        printf("9. Thoat\n");
        printf("Lua chon cua ban: ");
        scanf("%d", &choice);

        switch (choice) {
            case 1: 
                nhapDanhSach(products, &n, &doanhThu); 
                break;
            case 2: 
                hienThi(products, n); 
                break;
            case 3: 
                nhapSanPham(products, &n, &doanhThu); 
                break;
            case 4:
                capNhat(products, n); 
                break;
            case 5: {
                int t;
                printf("1. Tang dan\n");
                printf("2. Giam dan\n");
                printf("Nhap lua chon: ");

                scanf("%d", &t);
                sapXep(products, n, t == 1);
                break;
            }
            case 6: 
                timKiem(products, n); 
                break;
            case 7: 
                banSanPham(products, n, &doanhThu); 
                break;
            case 8: 
                printf("Doanh thu hien tai: %.2f\n", doanhThu); 
                break;
            case 9: 
                printf("Thoat chuong trinh.\n"); 
                break;
            default: 
                printf("Lua chon khong hop le!\n");
        }

    } while (choice != 9);

    return 0;
}
