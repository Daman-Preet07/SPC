#include <stdio.h>
int main()
{
int num, a, digit, count, i, power, sum;
printf("Enter a number : ");
scanf("%d", &num);
count =0;
for (a = num; a > 0;a=a/10)
{
count++;
}
 
sum=0;
for (a = num; a >0;a=a/10)
{
digit = a %10;
power =1;
for (i = 1; i <= count; i++)
{
power=power*digit;
}
sum=sum+power;
}
if (sum== num)
printf("%d isan Armstrong number",num);
else
printf("%d isnot anArmstrong number",num);
return 0;
}
