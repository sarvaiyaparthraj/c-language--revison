#include <stdio.h>

int main(){

 char color;

    printf("enter signal color (g=green,r=red,y=yellow)");

    scanf("%c",&color);

    switch(color){

        case 'g':
        printf("you can go\n");
        break;

        case 'r':
        printf("you have to stop\n");
        break;

        case 'y':
        printf("you have to prepare for stop\n");
        break;

        default:
        printf("invalid choice choose g,r,y\n");


    }

    return 0;

}




