#include<stdio.h>
#include<math.h>
#include<string.h>
#include<stdlib.h>

struct Product {
    char name[50];
    float price;
    int quantity;
};
int main() {
    struct Product products[5];
    float totalValue = 0;

    for (int i = 0; i < 5; i++) {
        printf("San pham %d:\n", i + 1);
        printf("Ten: ");
        scanf("%s", products[i].name);
        printf("Gia: ");
        scanf("%f", &products[i].price);
        printf("So luong: ");
        scanf("%d", &products[i].quantity);
        printf("\n");
    }
    
    for (int i = 0; i < 5; i++) {
        totalValue += products[i].price * products[i].quantity;
    }
    
    printf("Tong gia tri toan bo san pham: %.2f\n", totalValue);
    
    return 0;
}


