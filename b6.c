#include <stdio.h>
#include <string.h>

struct Student {
    char name[50];
    int age;
    float grade;
};

void input(struct Student students[], int n) {
    for(int i = 0; i < n; i++) {

        printf("\nNhap thong tin hoc sinh thu %d:\n", i + 1);
        getchar(); 

        printf("Nhap ten: ");
        fgets(students[i].name, 50, stdin);
        students[i].name[strcspn(students[i].name, "\n")] = '\0';

        printf("Nhap tuoi: ");
        scanf("%d", &students[i].age);

        printf("Nhap diem trung binh: ");
        scanf("%f", &students[i].grade);
    }
}

void search(struct Student students[], int n, char key[]) {
    for(int i = 0; i < n; i++) {
        if(strcmp(students[i].name, key) == 0) {
            printf("\n=== Tim thay hoc sinh! ===\n");
            printf("Ten: %s\n", students[i].name);
            printf("Tuoi: %d\n", students[i].age);
            printf("Diem TB: %.2f\n", students[i].grade);
            return;
        }
    }
    printf("\nKhong tim thay hoc sinh co ten '%s'.\n", key);
}

int main() {
    int n;
    char key[50];

    do {
        printf("Nhap so luong hoc sinh: ");
        scanf("%d", &n);
        if(n <= 0) {
            printf("? So luong khong hop le! Xin hay nhap lai.\n");
        }
    } while(n <= 0);

    struct Student students[n];

    input(students, n);

    getchar();
    printf("\nNhap ten hoc sinh can tim: ");
    fgets(key, 50, stdin);
    key[strcspn(key, "\n")] = '\0';

    search(students, n, key);

}

