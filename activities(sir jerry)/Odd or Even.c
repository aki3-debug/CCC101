#include "stdio.h"

void main() {

    int ashley, padecio;

    printf("Enter an integer:");
    scanf("%i",&ashley);

    padecio=ashley;

<<<<<<< HEAD
    if (padecio < 0)
        padecio = -padecio;

        while (padecio >= 2)
        {
            padecio = padecio -2;
        }
    
        if (padecio==0)
    printf("The number %d is even.\n", ashley);
    else
    printf("The number %d is odd.\n", ashley);
}
=======
    if (padecio % 2 == 0) printf("%i is even");
    else printf("%i is odd");
      
}
>>>>>>> ff094097603f86e4078da5bddbfa8c931cac4911
