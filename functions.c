#include "functions.h"

void inputData(void) {
    int i;
    for (i = 0; i < 8; i++) {
        printf("\nЗапис №%d\n", i + 1);
        printf("Прізвище та ім'я: ");
        scanf("%s", BLOCKNOTE[i].NAME);
        printf("Телефон: ");
        scanf("%s", BLOCKNOTE[i].TELE);
        printf("Дата народження (дд мм рррр): ");
        scanf("%d %d %d", &BLOCKNOTE[i].BDAY[0], &BLOCKNOTE[i].BDAY[1], &BLOCKNOTE[i].BDAY[2]);
    }
}

void sortData(void) {
    struct NOTE temp;
    int i, j;
    for (i = 0; i < 7; i++) {
        for (j = 0; j < 7 - i; j++) {
            if (strcmp(BLOCKNOTE[j].NAME, BLOCKNOTE[j + 1].NAME) > 0) {
                temp = BLOCKNOTE[j];
                BLOCKNOTE[j] = BLOCKNOTE[j + 1];
                BLOCKNOTE[j + 1] = temp;
            }
        }
    }
    printf("\nСортування за алфавітом завершено.\n");
}

void searchByMonth(void) {
    int month, i, found = 0;
    printf("\nВведіть номер місяця (1-12): ");
    scanf("%d", &month);
    for (i = 0; i < 8; i++) {
        if (BLOCKNOTE[i].BDAY[1] == month) {
            printf("%s | тел: %s | дата: %02d.%02d.%d\n", 
                   BLOCKNOTE[i].NAME, BLOCKNOTE[i].TELE, 
                   BLOCKNOTE[i].BDAY[0], BLOCKNOTE[i].BDAY[1], BLOCKNOTE[i].BDAY[2]);
            found = 1;
        }
    }
    if (!found) printf("Іменинників у цьому місяці не знайдено.\n");
}

void printAll(void) {
    int i;
    printf("\nЗміст записника:\n");
    for (i = 0; i < 8; i++) {
        printf("%-15s | %-12s | %02d.%02d.%d\n", 
               BLOCKNOTE[i].NAME, BLOCKNOTE[i].TELE, 
               BLOCKNOTE[i].BDAY[0], BLOCKNOTE[i].BDAY[1], BLOCKNOTE[i].BDAY[2]);
    }
}