
#include <stdio.h>
#include <stdlib.h>
#include <conio.h>
#include <math.h>


int main()
{
int N, N1, N2, N3, var, n, lines, page;
double x1, x2, delta, x, fx;

n = 1;
lines = 0;
page = 10;
N1 = 4;
N2 = 27;
N3 = 22;

printf("Enter your variant:");
scanf("%d", &var);

while(var != 1 && var != 2)
   {
    printf("\nYou enter incorrect variant, try again:");
    scanf("%d", &var);
   }

if (var == 1)
  {
    printf("\nEnter first x:");
    scanf("%lf", &x1);

    printf("\nEnter final x:");
    scanf("%lf", &x2);

    printf("\nEnter column number:");
    scanf("%d", &N);

    delta = (x2 - x1) / (N - 1.0);
    x = x1;

    system("cls");

    printf("X1 = %.2lf X2 = %.2lf Delta = %.2lf\n", x1, x2, delta);
    printf("*********************************************************\n");
    printf("*  N  *             X             *        F(x)         *\n");
    printf("*********************************************************\n");
    printf("\n+----+---------------------------+----------------------+");
    printf("\n|%*d|%*.2lf|%*.2lf|\n", N1, 1, N2, x1, N3, ((x + 1000)*pow(sin(x/50.0),2)-8*x + 1800));
    printf("+----+---------------------------+----------------------+");

  while (x < x2)
  {
    lines ++;
    x = x + delta;
    n ++;

    printf("\n|%*d|%*.2lf|%*.2lf|\n", N1, n, N2, x, N3, ((x + 1000)*pow(sin(x/50.0),2)-8*x + 1800));
    printf("+----+---------------------------+----------------------+");

     if (lines >= page)
       {
        printf("\nPress any key to continue...");
        getch();

        system("cls");
        lines = 0;

       }

   }

  }

if (var == 2)
{
  printf("\nEnter first x:");
  scanf("%lf", &x1);
  printf("\nEnter final x:");
  scanf("%lf", &x2);
  printf("\nEnter delta:");
  scanf("%lf", &delta);
  N = (((x2 - x1) / delta) + 1);
  x = x1;

  system("cls");

  printf("X1 = %.2lf X2 = %.2lf Delta = %.2lf\n", x1, x2, delta);
  printf("*********************************************************\n");
  printf("*  N  *             X             *        F(x)         *\n");
  printf("*********************************************************\n");
  printf("\n+----+---------------------------+----------------------+");
  printf("\n|%*d|%*.2lf|%*.2lf|\n", N1, 1, N2, x1, N3, ((x + 1000)*pow(sin(x/50.0),2)-8*x + 1800));
  printf("+----+---------------------------+----------------------+");

   while (x < x2)
     {
      lines ++;
      x = x + delta;
      n ++;

      printf("\n|%*d|%*.2lf|%*.2lf|\n", N1, n, N2, x, N3, ((x + 1000)*pow(sin(x/50.0),2)-8*x + 1800));
      printf("+----+---------------------------+----------------------+");

       if (lines >= page)
        {
          printf("\nPress any key to continue...");
          getch();
          system("cls");

          lines = 0;
        }

     }

}

return 0;
}
