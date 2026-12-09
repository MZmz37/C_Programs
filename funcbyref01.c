#include <stdio.h>

int increment(int v)
{
	v = v + 1;
	return v;
}

int main()
{
	int Val = 5;
	int X = 0;
	
	X = increment(Val);
	
	printf("New Values\n Val = %d\n X = %d", Val, X);
	
	return 0;
}
