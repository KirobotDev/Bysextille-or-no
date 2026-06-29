#include <stdio.h>

int main(void)
{
    int anne;

    printf("Donne une années");
    scanf("%d", &anne);
    
    if ((anne % 4 == 0 && anne % 100 != 0) || (anne % 400 == 0))
        {
            printf("L'années et bysextile");
        } else {
            printf("L'années est pas bysextile");
        };
    return 0;
}
