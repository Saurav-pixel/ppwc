// budget calculation
#include<stdio.h>

int main(){

double salary;
printf("How much salary got credited \n");
scanf("%lf",&salary);

printf("salary credited : \t  %lf \n", salary);

double essentials=0.5 * salary;
double wants =0.2 * salary ;
double saving  =   0.3 * salary;

printf("essentials: %lf \n", essentials);
printf("wants: %lf\n", wants);
printf("saving: %lf\n", saving);

return 0;
}

