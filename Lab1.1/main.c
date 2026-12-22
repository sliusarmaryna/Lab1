#include <stdio.h>
#include <stdlib.h>

#define Name "Maryna"
#define LastName "Sliusar"
#define GroupName "RI-61"
#define Faculty "RTF"
#define University "Igor Sikorsky Kyiv Polytechnic Institute"

int main()
{
  unsigned int semestr;
  float admissionScore;
  int grade1;
  int grade2;
  int grade3;
  double averageGrade;
  unsigned int age;

  printf("%s %s Enter following data\n", Name, LastName);

  printf("Enter semestr:");
  scanf("%u", &semestr);

  printf("\nEnter your admission score: ");
  scanf("%f", &admissionScore);

   printf("\nEnter grade #1: ");
   scanf("%d", &grade1);

 printf("\nEnter grade #2:");
 scanf("%d", &grade2);

 printf("\nEnter grade #3:");
 scanf("%d", &grade3);

 printf("\nEnter your age: ");
 scanf("%u", &age);

 averageGrade = (double)(grade1 + grade2 + grade3) / 3;

 system("cls");
 printf("%s", University);
 printf("\n%s", Faculty);
 printf("\n%s", GroupName);
 printf("\n---------------------------");
 printf("\nstudent: %s %s", Name, LastName );
 printf("\nage: %u", age);
 printf("\nsemestr: %u", semestr);
 printf("\n---------------------------");
 printf("\nadmission score: %.2f", admissionScore);
 printf("\naverage grade = %.3lf", averageGrade);
 printf("\n");

    return 0;
}
