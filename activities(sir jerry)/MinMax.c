#include "stdio.h" 

int maximum(int Ashley[]) {
    int max = Ashley[0];

    for (int i=0; i<10; i++) {
        if (Ashley[i] > max)
            max = Ashley[i];
    }
    return max;
}

int minimum(int Padecio[]) {
    int min = Padecio[0];

    for (int i=0; i<10; i++) {
        if (Padecio[i] < min)
            min = Padecio[i];
    }
    return min;
}

void main(){
    
    int Ashley[10], Padecio[10];
    int i;

    printf("Enter 10 numbers: \n");

    for(i=0; i < 10; i++) {
        scanf("%i", &Ashley[i]);
        Padecio[i] = Ashley[i];
    }

    printf("\nMaximum number is: %i", maximum(Ashley));
    printf("\nMinimum number is: %i", minimum(Padecio));
}