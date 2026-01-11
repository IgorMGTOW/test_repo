#include <stdio.h>

/* The goal of this program is to have two variables the user can add values two, then
add them together in a third variable.*/

int main() {
	int a;
	printf("assign value of variable a.\n");
	scanf("%d\n", &a);
	int b;
	printf("assign value of variable b.\n");
	scanf("%d\n", &b);
	int c = a + b;
	printf("final result is %d\n", c);
	return 0;
}