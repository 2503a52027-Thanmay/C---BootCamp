# include <stdio.h>
int main()
{
float P,R,T,SI;
printf("Enter the principle:");
scanf("%f",&P);
printf("Enter the Rate:");
scanf("%f",&R);
printf("Enter the Time:");
scanf("%f",&T);
SI=(P*R*T)/100;
printf("SI %.2f",SI);

}