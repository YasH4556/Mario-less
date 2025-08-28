#include <stdio.h>

int main(){

    //Input Area
    int n;
printf("Choose the length of your pyramid:");
scanf("%d", &n);

//Main code
for (int i = 1; i <= n; i++)
{
for (int i1 = 1; i1 <= i ; i1++)
{
printf("#");
}

printf("\n");
}

//For unwanted inputs
if  ( n <= 0  ){
    printf("Please enter a valid value (Real number)");
}

if ( n >= 'A' && n <= 'z')
{
     printf("Please enter a valid value (Real number)");
}



    return 0;
}