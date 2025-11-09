#include <stdio.h>

int main()
{
    int r;
    printf("Enter a number :- ");
    scanf("%d",&r);
    float area = 3.14 * r * r;
    printf("Area :- %.2f\n",area);
    printf("Area Exponential Notation :- %e",area);

    printf("\n");
    return 0; 
}