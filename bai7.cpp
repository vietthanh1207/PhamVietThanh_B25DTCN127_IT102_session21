#include<stdio.h>
#include<math.h>
#include<string.h>
#include<stdlib.h>

#define MAX 100

typedef struct {
    int id;
    char name[50];
    char author[50];
    float price;
    char category[50];
} Book;

int main() {
    Book books[MAX];
    int n = 0;
    int choice;

    do {
        printf("\n========== MENU ==========\n");
        printf("1. Nhap so luong va thong tin sach\n");
        printf("2. Hien thi thong tin sach\n");
        printf("3. Them sach vao vi tri\n");
        printf("4. Xoa sach theo ma sach\n");
        printf("5. Cap nhat thong tin sach theo ma sach\n");
        printf("6. Sap xep sach theo gia (1.Tang | 2.Giam)\n");
        printf("7. Tim kiem sach theo ten\n");
        printf("8. Thoat\n");
        printf("Nhap lua chon: ");

        if (scanf("%d", &choice) != 1) {
            int c;
            while ((c = getchar()) != '\n' && c != EOF) {}
            printf("Lua chon khong hop le.\n");
            continue;
        }
        getchar();

        if (choice == 1) {
            printf("Nhap so luong sach: ");
            if (scanf("%d", &n) != 1) {
                int c;
                while ((c = getchar()) != '\n' && c != EOF) {}
                printf("Nhap khong hop le.\n");
                n = 0;
                continue;
            }
            getchar();

            if (n < 0) n = 0;
            if (n > MAX) n = MAX;

            for (int i = 0; i < n; i++) {
                printf("\n--- Sach %d ---\n", i + 1);

                printf("Ma sach: ");
                while (scanf("%d", &books[i].id) != 1) {
                    int c;
                    while ((c = getchar()) != '\n' && c != EOF) {}
                    printf("Nhap ma sach hop le: ");
                }
                getchar();

                printf("Ten sach: ");
                fgets(books[i].name, sizeof(books[i].name), stdin);
                books[i].name[strcspn(books[i].name, "\n")] = 0;

                printf("Tac gia: ");
                fgets(books[i].author, sizeof(books[i].author), stdin);
                books[i].author[strcspn(books[i].author, "\n")] = 0;

                printf("Gia tien: ");
                while (scanf("%f", &books[i].price) != 1) {
                    int c;
                    while ((c = getchar()) != '\n' && c != EOF) {}
                    printf("Nhap gia hop le: ");
                }
                getchar();

                printf("The loai: ");
                fgets(books[i].category, sizeof(books[i].category), stdin);
                books[i].category[strcspn(books[i].category, "\n")] = 0;
            }
        }

        else if (choice == 2) {
            if (n == 0) {
                printf("Danh sach rong.\n");
            } else {
                for (int i = 0; i < n; i++) {
                    printf("%d - %s - %s - %.2f - %s\n",
                           books[i].id, books[i].name, books[i].author, books[i].price, books[i].category);
                }
            }
        }

        else if (choice == 3) {
            if (n >= MAX) {
                printf("Mang day.\n");
                continue;
            }

            int pos;
            printf("Nhap vi tri muon them (0 -> %d): ", n);
            if (scanf("%d", &pos) != 1) {
                int c;
                while ((c = getchar()) != '\n' && c != EOF) {}
                printf("Nhap khong hop le.\n");
                continue;
            }
            getchar();

            if (pos < 0 || pos > n) {
                printf("Vi tri khong hop le.\n");
            } else {
                for (int i = n; i > pos; i--) books[i] = books[i - 1];

                printf("Ma sach: ");
                while (scanf("%d", &books[pos].id) != 1) {
                    int c;
                    while ((c = getchar()) != '\n' && c != EOF) {}
                    printf("Nhap ma sach hop le: ");
                }
                getchar();

                printf("Ten sach: ");
                fgets(books[pos].name, sizeof(books[pos].name), stdin);
                books[pos].name[strcspn(books[pos].name, "\n")] = 0;

                printf("Tac gia: ");
                fgets(books[pos].author, sizeof(books[pos].author), stdin);
                books[pos].author[strcspn(books[pos].author, "\n")] = 0;

                printf("Gia tien: ");
                while (scanf("%f", &books[pos].price) != 1) {
                    int c;
                    while ((c = getchar()) != '\n' && c != EOF) {}
                    printf("Nhap gia hop le: ");
                }
                getchar();

                printf("The loai: ");
                fgets(books[pos].category, sizeof(books[pos].category), stdin);
                books[pos].category[strcspn(books[pos].category, "\n")] = 0;

                n++;
                printf("Them thanh cong.\n");
            }
        }

        else if (choice == 4) {
            int id, index = -1;
            printf("Nhap ma sach muon xoa: ");
            if (scanf("%d", &id) != 1) {
                int c;
                while ((c = getchar()) != '\n' && c != EOF) {}
                printf("Nhap khong hop le.\n");
                continue;
            }

            for (int i = 0; i < n; i++) {
                if (books[i].id == id) {
                    index = i;
                    break;
                }
            }

            if (index == -1) {
                printf("Khong tim thay sach.\n");
            } else {
                for (int i = index; i < n - 1; i++) books[i] = books[i + 1];
                n--;
                printf("Xoa thanh cong.\n");
            }
        }

        else if (choice == 5) {
            int id, index = -1;
            printf("Nhap ma sach muon cap nhat: ");
            if (scanf("%d", &id) != 1) {
                int c;
                while ((c = getchar()) != '\n' && c != EOF) {}
                printf("Nhap khong hop le.\n");
                continue;
            }
            getchar();

            for (int i = 0; i < n; i++) {
                if (books[i].id == id) {
                    index = i;
                    break;
                }
            }

            if (index == -1) {
                printf("Khong tim thay sach.\n");
            } else {
                printf("Ten moi: ");
                fgets(books[index].name, sizeof(books[index].name), stdin);
                books[index].name[strcspn(books[index].name, "\n")] = 0;

                printf("Tac gia moi: ");
                fgets(books[index].author, sizeof(books[index].author), stdin);
                books[index].author[strcspn(books[index].author, "\n")] = 0;

                printf("Gia moi: ");
                while (scanf("%f", &books[index].price) != 1) {
                    int c;
                    while ((c = getchar()) != '\n' && c != EOF) {}
                    printf("Nhap gia hop le: ");
                }
                getchar();

                printf("The loai moi: ");
                fgets(books[index].category, sizeof(books[index].category), stdin);
                books[index].category[strcspn(books[index].category, "\n")] = 0;

                printf("Cap nhat thanh cong.\n");
            }
        }

        else if (choice == 6) {
            if (n == 0) {
                printf("Danh sach rong.\n");
                continue;
            }

            int type;
            printf("1. Tang dan\n2. Giam dan\nChon: ");
            if (scanf("%d", &type) != 1) {
                int c;
                while ((c = getchar()) != '\n' && c != EOF) {}
                printf("Nhap khong hop le.\n");
                continue;
            }

            for (int i = 0; i < n - 1; i++) {
                for (int j = i + 1; j < n; j++) {
                    if ((type == 1 && books[i].price > books[j].price) ||
                        (type == 2 && books[i].price < books[j].price)) {
                        Book temp = books[i];
                        books[i] = books[j];
                        books[j] = temp;
                    }
                }
            }

            printf("Sap xep thanh cong.\n");
            getchar();
        }

        else if (choice == 7) {
            char key[50];
            int found = 0;

            printf("Nhap ten sach muon tim: ");
            fgets(key, sizeof(key), stdin);
            key[strcspn(key, "\n")] = 0;

            for (int i = 0; i < n; i++) {
                if (strstr(books[i].name, key) != NULL) {
                    printf("%d - %s - %s - %.2f - %s\n",
                           books[i].id, books[i].name, books[i].author,
                           books[i].price, books[i].category);
                    found = 1;
                }
            }

            if (!found) printf("Khong tim thay.\n");
        }

        else if (choice == 8) {
            printf("Thoat.\n");
        }

        else {
            printf("Lua chon khong hop le.\n");
        }

    } while (choice != 8);

    return 0;
}

