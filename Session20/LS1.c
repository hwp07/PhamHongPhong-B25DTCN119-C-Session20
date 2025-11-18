#include <stdio.h>

struct student {
	char name[50];
	int age;
	char phoneNumber[10];	
};

int main(){
	struct student std;
	
	snprintf(std.name, sizeof(std.name), "Pham Hong Phong");
	std.age = 18;
	snprintf(std.phoneNumber, sizeof(std.phoneNumber), "0522827899");
	
	printf("Ten: %s\n",std.name);
	printf("Tuoi: %d\n",std.age);
	printf("SDT: %s\n",std.phoneNumber);
	
	return 0; 
}
