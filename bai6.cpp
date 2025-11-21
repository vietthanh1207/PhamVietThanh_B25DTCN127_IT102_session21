#include<stdio.h>
#include<math.h>
#include<string.h>
#include<stdlib.h>

struct Student {
    char name[50];
    int age;
    float grade;
};
void searchStudent(struct Student students[], int size, char searchName[]) {
    for (int i = 0; i < size; i++) {
        if (strcmp(students[i].name, searchName) == 0) {
            printf("Tim thay hoc sinh:\n");
            printf("Ten: %s\n", students[i].name);
            printf("Tuoi: %d\n", students[i].age);
            printf("Diem: %.2f\n", students[i].grade);
            return;
        }
    }
    printf("Khong tim thay hoc sinh!\n");
}

int main() {
    struct Student students[5];
    
    for (int i = 0; i < 5; i++) {
        printf("Nhap thong tin hoc sinh %d:\n", i + 1);
        printf("Ten: ");
        scanf("%49s", students[i].name);
        printf("Tuoi: ");
        scanf("%d", &students[i].age);
        printf("Diem: ");
        scanf("%f", &students[i].grade);
    }
    
    char searchName[50];
    printf("\nNhap ten hoc sinh de tim kiem: ");
    scanf("%s", searchName);
    searchStudent(students, 5, searchName);
    
    return 0;
}
