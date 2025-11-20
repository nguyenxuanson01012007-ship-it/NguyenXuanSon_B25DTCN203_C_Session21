#include <stdio.h>
#include <string.h>

struct Book {
    char maSach[20];
    char tenSach[50];
    char tacGia[50];
    float giaTien;
    char theLoai[30];
};
void themSach(struct Book books[], int *n) {
    int pos;
    printf("Nhap vi tri muon them (0 - %d): ", *n);
    scanf("%d", &pos);
    getchar();

    if (pos < 0 || pos > *n) {
        printf("Vi tri khong hop le!\n");
        return;
    }

    for (int i = *n; i > pos; i--) {
        books[i] = books[i - 1];
    }

    printf("\nNhap thong tin sach moi:\n");

    printf("Ma sach: ");
    fgets(books[pos].maSach, sizeof(books[pos].maSach), stdin);
    books[pos].maSach[strcspn(books[pos].maSach, "\n")] = '\0';

    printf("Ten sach: ");
    fgets(books[pos].tenSach, sizeof(books[pos].tenSach), stdin);
    books[pos].tenSach[strcspn(books[pos].tenSach, "\n")] = '\0';

    printf("Tac gia: ");
    fgets(books[pos].tacGia, sizeof(books[pos].tacGia), stdin);
    books[pos].tacGia[strcspn(books[pos].tacGia, "\n")] = '\0';

    printf("Gia tien: ");
    scanf("%f", &books[pos].giaTien);
    getchar();

    printf("The loai: ");
    fgets(books[pos].theLoai, sizeof(books[pos].theLoai), stdin);
    books[pos].theLoai[strcspn(books[pos].theLoai, "\n")] = '\0';

    (*n)++;
}

void nhapSach(struct Book books[], int *n) {
    printf("Nhap so luong sach: ");
    scanf("%d", n);
    getchar(); 

    for (int i = 0; i < *n; i++) {
        printf("\nNhap thong tin sach thu %d:\n", i + 1);

        printf("Ma sach: ");
        fgets(books[i].maSach, sizeof(books[i].maSach), stdin);
        books[i].maSach[strcspn(books[i].maSach, "\n")] = '\0';

        printf("Ten sach: ");
        fgets(books[i].tenSach, sizeof(books[i].tenSach), stdin);
        books[i].tenSach[strcspn(books[i].tenSach, "\n")] = '\0';

        printf("Tac gia: ");
        fgets(books[i].tacGia, sizeof(books[i].tacGia), stdin);
        books[i].tacGia[strcspn(books[i].tacGia, "\n")] = '\0';

        printf("Gia tien: ");
        scanf("%f", &books[i].giaTien);
        getchar();

        printf("The loai: ");
        fgets(books[i].theLoai, sizeof(books[i].theLoai), stdin);
        books[i].theLoai[strcspn(books[i].theLoai, "\n")] = '\0';
    }
}

void timKiemSach(struct Book books[], int n) {
    char ten[50];
    printf("Nhap ten sach can tim: ");
    getchar();
    fgets(ten, sizeof(ten), stdin);
    ten[strcspn(ten, "\n")] = '\0';

    for (int i = 0; i < n; i++) {
        if (strcmp(books[i].tenSach, ten) == 0) {
            printf("\n==> Tim thay sach!\n");
            printf("Ma sach: %s\n", books[i].maSach);
            printf("Ten sach: %s\n", books[i].tenSach);
            printf("Tac gia: %s\n", books[i].tacGia);
            printf("Gia: %.2f\n", books[i].giaTien);
            printf("The loai: %s\n", books[i].theLoai);
            return;
        }
    }

    printf("Khong tim thay sach!\n");
}

void hienThiSach(struct Book books[], int n) {
    if (n == 0) {
        printf("Chua co sach!\n");
        return;
    }

    printf("\n===== DANH SACH SACH =====\n");
    for (int i = 0; i < n; i++) {
        printf("\nSach %d:\n", i + 1);
        printf("Ma sach: %s\n", books[i].maSach);
        printf("Ten sach: %s\n", books[i].tenSach);
        printf("Tac gia: %s\n", books[i].tacGia);
        printf("Gia tien: %.2f\n", books[i].giaTien);
        printf("The loai: %s\n", books[i].theLoai);
    }
}


void xoaSach(struct Book books[], int *n) {
    if (*n == 0) {
        printf("Khong co sach de xoa.\n");
        return;
    }

    char maXoa[20];
    printf("Nhap ma sach can xoa: ");
    getchar();
    fgets(maXoa, sizeof(maXoa), stdin);
    maXoa[strcspn(maXoa, "\n")] = '\0';

    for (int i = 0; i < *n; i++) {
        if (strcmp(books[i].maSach, maXoa) == 0) {
            for (int j = i; j < *n - 1; j++)
                books[j] = books[j + 1];

            (*n)--;
            printf("Da xoa sach!\n");
            return;
        }
    }

    printf("Khong tim thay ma sach!\n");
}

void capNhatSach(struct Book books[], int n) {
    char maSua[20];
    printf("Nhap ma sach can cap nhat: ");
    getchar();
    fgets(maSua, sizeof(maSua), stdin);
    maSua[strcspn(maSua, "\n")] = '\0';

    for (int i = 0; i < n; i++) {
        if (strcmp(books[i].maSach, maSua) == 0) {
            printf("\nNhap thong tin moi cho sach:\n");

            printf("Ten sach: ");
            fgets(books[i].tenSach, sizeof(books[i].tenSach), stdin);
            books[i].tenSach[strcspn(books[i].tenSach, "\n")] = '\0';

            printf("Tac gia: ");
            fgets(books[i].tacGia, sizeof(books[i].tacGia), stdin);
            books[i].tacGia[strcspn(books[i].tacGia, "\n")] = '\0';

            printf("Gia tien: ");
            scanf("%f", &books[i].giaTien);
            getchar();

            printf("The loai: ");
            fgets(books[i].theLoai, sizeof(books[i].theLoai), stdin);
            books[i].theLoai[strcspn(books[i].theLoai, "\n")] = '\0';

            printf("Cap nhat thanh cong!\n");
            return;
        }
    }

    printf("Khong tim thay ma sach can sua!\n");
}

void sapXepSach(struct Book books[], int n, int tang) {
    for (int i = 0; i < n - 1; i++) {
        for (int j = i + 1; j < n; j++) {
            if ((tang && books[i].giaTien > books[j].giaTien) || (!tang && books[i].giaTien < books[j].giaTien)) {
                struct Book temp = books[i];
                books[i] = books[j];
                books[j] = temp;
            }
        }
    }

    printf(tang ? "Da sap xep tang dan!\n" : "Da sap xep giam dan!\n");
}



int main() {
    struct Book books[100];
    int n = 0, choice;
    int t;

    do {
        printf("\n========== MENU ==========\n");
        printf("1. Nhap so luong va thong tin sach\n");
        printf("2. Hien thi danh sach sach\n");
        printf("3. Them sach vao vi tri\n");
        printf("4. Xoa sach theo ma sach\n");
        printf("5. Cap nhat thong tin sach\n");
        printf("6. Sap xep sach theo gia (tang/giam)\n");
        printf("7. Tim kiem sach theo ten\n");
        printf("8. Thoat\n");
        printf("Lua chon cua ban: ");
        scanf("%d", &choice);

        switch (choice) {
            case 1: 
                nhapSach(books, &n); 
                break;
            case 2: 
                hienThiSach(books, n); 
                break;
            case 3: 
                themSach(books, &n); 
                break;
            case 4: 
                xoaSach(books, &n); 
                break;
            case 5: 
                capNhatSach(books, n); 
                break;
            case 6:
                printf("1. Tang dan\n");
                printf("2. Giam dan\n");
                
                printf("Nhap lua chon: ");
                scanf("%d", &t);

                sapXepSach(books, n, t == 1);
                break;
            case 7: 
                timKiemSach(books, n);
                break;
            case 8: 
                printf("Thoat chuong trinh!\n"); 
                break;
            default: 
                printf("Lua chon khong hop le!\n");
        }

    } while (choice != 8);

    return 0;
}
