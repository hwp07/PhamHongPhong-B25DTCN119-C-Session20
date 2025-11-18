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
    int searchId;
    int found = -1;

    printf("Nhap id sinh vien can sua: ");
    scanf("%d", &searchId);

    for (int i = 0; i < n; i++) {
        if (arr[i].id == searchId) {
            found = i;
            break;
        }
    }

    if (found == -1) {
        printf("Khong tim thay sinh vien co id = %d\n", searchId);
    } else {
        printf("Nhap ten moi: ");
        fflush(stdin);
        fgets(arr[found].name, sizeof(arr[found].name), stdin);
        arr[found].name[strcspn(arr[found].name, "\n")] = 0;

        printf("Nhap tuoi moi: ");
        scanf("%d", &arr[found].age);
    }

    printf("\nDanh sach sinh vien:\n");
    for (int i = 0; i < n; i++) {
        printf("%-5d %-25s %-10d %-15s\n",
               arr[i].id, arr[i].name, arr[i].age, arr[i].phoneNumber);
    }

    return 0;
}

