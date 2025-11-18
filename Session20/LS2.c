#include <stdio.h>
#include <string.h>

struct student {
    char name[50];
    int age;
    char phoneNumber[20];
};

int main() {
    struct student std;

    printf("Nhap ten: ");
    fgets(std.name, 50, stdin);
    std.name[strcspn(std.name, "\n")] = 0; 

    printf("Nhap tuoi: ");
    scanf("%d", &std.age);
    getchar(); 

    printf("Nhap SDT: ");
    fgets(std.phoneNumber, 20, stdin);
    std.phoneNumber[strcspn(std.phoneNumber, "\n")] = 0;


    printf("\nTen: %s\n", std.name);
    printf("Tuoi: %d\n", std.age);
    printf("SDT: %s\n", std.phoneNumber);

    return 0;
}
