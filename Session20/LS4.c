#include <stdio.h>
#include <string.h>

struct Student {
    int id; 
    char name[50];
    int age;
    char phoneNumber[20];
};

int main() {
    struct Student std[50];

    for (int i = 0; i < 5; i++) { 
        printf("\nSinh vien thu %d:\n", i + 1);  

        std[i].id = i + 1;

        printf(" - Ho va ten: ");
        fgets(std[i].name, sizeof(std[i].name), stdin);
        std[i].name[strcspn(std[i].name, "\n")] = 0;

        printf(" - Tuoi: ");
        scanf("%d", &std[i].age);
        
        getchar();

        printf(" - SDT: ");
        fgets(std[i].phoneNumber, sizeof(std[i].phoneNumber), stdin);
        std[i].phoneNumber[strcspn(std[i].phoneNumber, "\n")] = 0;
    }

    printf("\n%-5s %-25s %-10s %-15s\n", "ID", "HO VA TEN", "TUOI", "SDT");
    
    for (int i = 0; i < 5; i++) {
        printf("%-5d %-25s %-10d %-15s\n", 
               std[i].id,
               std[i].name, 
               std[i].age,
               std[i].phoneNumber);
    }

    return 0;
}
