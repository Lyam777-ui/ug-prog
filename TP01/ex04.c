#include <math.h>
#include <stdio.h>

int main(void)
{
	int		a;
	int		b;
	int		c;
	double	delta;
	double	x1;
	double	x2;

	a = 1;
	b = -4;
	c = -5;
	delta = (double)b * (double)b - 4.0 * (double)a * (double)c;
	if (delta > 0.0)
	{
		x1 = (-(double)b - sqrt(delta)) / (2.0 * (double)a);
		x2 = (-(double)b + sqrt(delta)) / (2.0 * (double)a);
		printf("Delta = %.0f\n", delta);
		printf("Il existe 2 solutions\n");
		printf("x1 = %f\n", x1);
		printf("x2 = %f\n", x2);
	}
	else if (delta == 0.0)
	{
		x1 = -(double)b / (2.0 * (double)a);
		printf("Delta = 0\n");
		printf("Il existe 1 solution\n");
		printf("x = %f\n", x1);
	}
	else
	{
		printf("Delta = %.0f\n", delta);
		printf("Il n'existe aucune solution\n");
	}
	return (0);
}