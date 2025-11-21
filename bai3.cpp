#include<stdio.h>
#include<math.h>
#include<string.h>
#include<stdlib.h>

typedef struct {
    char street[100];
    char city[50];
    int zip;
} Address;

typedef struct {
    char name[50];
    int age;
    Address address;
} Person;

int main(){
	Person person1;
    printf("Nhap ten: ");
    fgets(person1.name, sizeof(person1.name), stdin);
    printf("Nhap tuoi: ");
    scanf("%d", &person1.age);
    getchar();
    printf("Nhap duong: ");
    fgets(person1.address.street, sizeof(person1.address.street), stdin);
    
    printf("Nhap thanh pho: ");
    fgets(person1.address.city, sizeof(person1.address.city), stdin);
    
    printf("Nhap ma buu dien: ");
    scanf("%d", &person1.address.zip);
    
    printf("\n----------Thong tin ca nhan----------\n");
    printf("Ten: %s", person1.name);
    printf("Tuoi: %d\n", person1.age);
    printf("\n----------Thong tin dia chi----------\n");
    printf("Duong: %s", person1.address.street);
    printf("Thanh pho: %s", person1.address.city);
    printf("Ma buu dien: %d\n", person1.address.zip);
    
    return 0;
}

