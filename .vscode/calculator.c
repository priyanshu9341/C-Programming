#include <stdio.h>
int main ()
{
	char op;
	double first, second;
	printf("Enter an operator (+, -, *, /):\n ");
    scanf("%c", &op);
    printf("Enter two operands: ");
    scanf("%lf %lf", &first, &second);
    if (op=='+'){
     printf("%.1lf + %.1lf = %.1lf", first, second, first + second);
	}
	else if (op=='-') {
		printf("%.1f - %.1f = %.1f", first, second, first - second);
	}
	else if (op=='*') {
		printf("%.1f * %.1f = %.1f", first, second, first * second);
	}
	else if (op=='/') {
		printf("%.1f / %.1f = %.1f", first, second, first / second);
	}
	else {
		printf("required doesn't match");
	}
	return 0;
}