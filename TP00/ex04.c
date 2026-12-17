#include <stdio.h>
int main(void) {
    int T;
    int heures;
    int minutes;
    int secondes;

    T = 903219;
    heures = T / 3600;
    minutes = (T % 3600) / 60;
    secondes = T % 60;

    printf("%d\n%d\n%d\n", heures, minutes, secondes);
return 0;
}
