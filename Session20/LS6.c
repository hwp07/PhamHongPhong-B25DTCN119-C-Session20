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
    
	printf("Nhap thong tin sinh vien moi:\n");

    printf("ID: ");
    scanf("%d", &arr[n].id);

    printf("Ten: ");
    fflush(stdin);
    fgets(arr[n].name, sizeof(arr[n].name), stdin);
    arr[n].name[strcspn(arr[n].name, "\n")] = 0;

    printf("Tuoi: ");
    scanf("%d", &arr[n].age);

    printf("SDT: ");
    fflush(stdin);
    fgets(arr[n].phoneNumber, sizeof(arr[n].phoneNumber), stdin);
    arr[n].phoneNumber[strcspn(arr[n].phoneNumber, "\n")] = 0;

    n++;
    printf("\nDanh sach sinh vien:\n");
    for (int i = 0; i < n; i++) {
        printf("%-5d %-25s %-10d %-15s\n",
               arr[i].id, arr[i].name, arr[i].age, arr[i].phoneNumber);
    }

    return 0;
}

