#include <stdio.h>
int main()
{
float mark1, mark2, mark3, avgmark;
char grade;
printf("Enter marks in three subjects : ");
scanf("%f %f %f", &mark1, &mark2, &mark3);
avgmark =(mark1+mark2+mark3)/ 3;
if (avgmark >= 90)
grade= 'A';
else if (avgmark >= 75)
grade= 'B';
else if (avgmark >= 60)
grade= 'C';
else if (avgmark >= 40)
grade= 'D';
else
grade= 'F';
printf("Average Marks : %.2f\n", avgmark);
printf("Grade : %c\n", grade);
switch (grade) {
case'A':
printf("Remarks : Very Good");
break;
case'B':
 
break;
break;
break;
break;
printf("Remarks : Good");
case'C':
printf("Remarks : Bad");
case'D':
printf("Remarks : Satisfactory");
case'F':
printf("Remarks : Fail");
default:
printf("Remarks : Invalid grade");
return 0;
}
