#define FUNCTIONS_H

#include <stdio.h>
#include <string.h>

struct NOTE {
    char NAME[50];
    char TELE[20];
    int BDAY[3];
};

extern struct NOTE BLOCKNOTE[8];

void inputData(void);
void sortData(void);
void searchByMonth(void);
void printAll(void);

#endif