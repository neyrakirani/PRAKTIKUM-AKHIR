#include <stdio.h>

int main () {
    char name[100];
    char student_id[100];
    int pararel;
    char place_date_ofbirth[100];
    char address[100];
    char hobby[100];
    char telephone_number[100];

    printf("Nama: ");
    scanf(" %[^\n]", name);
    printf("NIM: ");
    scanf(" %[^\n]", student_id);
    printf("Kelas Pararel: ");
    scanf("%d", &pararel);
    printf("Tempat/Tanggal Lahir: ");
    scanf(" %[^\n]", place_date_ofbirth);
    printf("Alamat: ");
    scanf(" %[^\n]", address);
    printf("Hobi: ");
    scanf(" %[^\n]", hobby);
    printf("No. HP: ");
    scanf(" %[^\n]", telephone_number);

    printf("\n\n");
    printf("Nama: %s\n", name);
    printf("NIM: %s\n", student_id);
    printf("Kelas Pararel: %d\n", pararel);
    printf("Tempat/Tanggal Lahir: %s\n", place_date_ofbirth);
    printf("Alamat: %s\n", address);
    printf("Hobi: %s\n", hobby);
    printf("No. HP: %s\n", telephone_number);
   
    return 0;
}