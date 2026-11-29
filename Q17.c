//Q17: Write a program to find the roots of a quadratic equation and categorize them.//
#include <stdio.h>

int main()
{
    int a, b, c;
    float d, x, r1, r2;

    scanf("%d %d %d", &a, &b, &c);

    d = b * b - 4 * a * c;

    if (d > 0)
    {
        x = d;

        for (int i = 0; i < 10; i++)
        {
            x = (x + d / x) / 2;
        }

        r1 = (-b + x) / (2 * a);
        r2 = (-b - x) / (2 * a);

        printf("Roots are real and different: %g, %g", r1, r2);
    }
    else if (d == 0)
    {
        r1 = -b / (2.0 * a);

        printf("Roots are real and same: %g", r1);
    }
    else
    {
        printf("Roots are complex");
    }

    return 0;
}
/*
Sample Test Cases:
Input 1:
1 -3 2
Output 1:
Roots are real and different: 2, 1

Input 2:
1 -2 1
Output 2:
Roots are real and same: 1

Input 3:
1 2 5
Output 3:
Roots are complex

*/