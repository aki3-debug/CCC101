#include "stdio.h"

void main() {

    int ashley, padecio;

    printf("Enter an integer:");
    scanf("%i",&ashley);

    padecio=ashley;

    if (padecio % 2 == 0) printf("%i is even");
    else printf("%i is odd");
      
}
