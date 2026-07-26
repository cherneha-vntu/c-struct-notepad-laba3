#include "functions.h"

struct NOTE BLOCKNOTE[8];

int main(void) {
    int choice;
    while(1) {
        printf("\n--- ЕЛЕКТРОННИЙ ЗАПИСНИК ---\n");
        printf("1. Введення даних\n");
        printf("2. Сортування (А-Я)\n");
        printf("3. Пошук іменинників\n");
        printf("4. Показати всі записи\n");
        printf("0. Вихід\n");
        printf("Ваш вибір: ");
        scanf("%d", &choice);

        if (choice == 0) break;

        switch(choice) {
            case 1: inputData(); break;
            case 2: sortData(); break;
            case 3: searchByMonth(); break;
            case 4: printAll(); break;
            default: printf("Помилка вибору!\n");
        }
    }
    return 0;
}