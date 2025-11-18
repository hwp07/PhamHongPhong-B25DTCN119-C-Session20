#include <stdio.h>
#include <string.h>

struct Student {
    int id;
    char name[50];
    int age;
    char phoneNumber[20];
};

int main() {
    struct Student arr[50] = {
        {1, "Nguyen Van A", 20, "0123456789"},
        {2, "Tran Thi B", 19, "0987654321"},
        {3, "Le Van C", 21, "0911222333"},
        {4, "Pham Thi D", 18, "0933444555"},
        {5, "Hoang Van E", 22, "0909090909"}
    };

    int n = 5;
    int pos;

    printf("Nhap vi tri can chen (0 -> %d): ", n);
    scanf("%d", &pos);

    if (pos < 0 || pos > n) {
        printf("Vi tri khong hop le\n");
        return 0;
    }

    for (int i = n; i > pos; i--) {
        arr[i] = arr[i - 1];
    }

    printf("Nhap thong tin sinh vien moi:\n");

    printf("ID: ");
    scanf("%d", &arr[pos].id);

    printf("Ten: ");
    fflush(stdin);
    fgets(arr[pos].name, sizeof(arr[pos].name), stdin);
    arr[pos].name[strcspn(arr[pos].name, "\n")] = 0;

    printf("Tuoi: ");
    scanf("%d", &arr[pos].age);

    printf("SDT: ");
    fflush(stdin);
    fgets(arr[pos].phoneNumber, sizeof(arr[pos].phoneNumber), stdin);
    arr[pos].phoneNumber[strcspn(arr[pos].phoneNumber, "\n")] = 0;

    n++;

    printf("\nDanh sach sinh vien:\n");
    for (int i = 0; i < n; i++) {
        printf("%-5d %-25s %-10d %-15s\n",
               arr[i].id, arr[i].name, arr[i].age, arr[i].phoneNumber);
    }

    return 0;
}

