#include<stdio.h>
#include<math.h>
#include<string.h>
#include<stdlib.h>
struct Book {
    char title[100];
    char author[50];
    float price;
};

int main() {
    struct Book books[3];
    
    for (int i = 0; i < 3; i++) {
        printf("Nhap thong tin sach %d:\n", i + 1);
        printf("Ten sach: ");
        fgets(books[i].title, 100, stdin);
        
        printf("Tac gia: ");
        fgets(books[i].author, 50, stdin);
        
        printf("Gia: ");
        scanf("%f", &books[i].price);
        getchar(); 
    }
    
    printf("\n----------Thog tin tat ca cac cuon sach----------\n");
    for (int i = 0; i < 3; i++) {
        printf("Sach %d:\n", i + 1);
        printf("Ten: %s", books[i].title);
        printf("Tac gia: %s", books[i].author);
        printf("Gia: %.2f\n\n", books[i].price);
    }
    
    return 0;
}


