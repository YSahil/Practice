#include <stdio.h>
void store(int poly[])
{	printf("Enter polynomial without spaces: ");
	int chr;
while ((chr = getchar()) != '\n')
	{	int c = 1, p = 0;
		if (chr == '-') c = -1;
		ungetc(chr, stdin);
		scanf("%d", &c);
		char v;
		
		scanf("%c", &v);
		if (v == 'x') p = 1;
		else ungetc(v, stdin);
		scanf("^%d", &p);
		poly[p] = c;
	}
	//5x^2+3x+2
}
void display(int deg, int poly[])
{	for (int i = deg; i > 0; i--)
	{	if (!poly[i]) continue;
		if      (poly[i] == -1) printf("-x");
		else if (poly[i] ==  1) printf("+x");
		else printf("%+dx", poly[i]);
		if (i > 1) printf("^%d", i);
	}
	if (poly[0]) printf("%+d\n", poly[0]);
}
int main(void)
{	int deg1;
	printf("Enter degree of first  polynomial: ");
	scanf("%d", &deg1); getchar();
	int poly1[deg1 + 1] = {};
	store(poly1);
	int deg2;
	printf("Enter degree of second polynomial: ");
	scanf("%d", &deg2); getchar();
	int poly2[deg2 + 1] = {};
	store(poly2);
	int max = deg1 > deg2 ? deg1 : deg2;
	int sum[max + 1] = {};
	for (int i = 0; i <= deg1; i++) sum[i] += poly1[i];
	for (int i = 0; i <= deg2; i++) sum[i] += poly2[i];
	printf("Sum is: "); display(max, sum);
	int prodeg = deg1+deg2;
	int prod[prodeg+1]={};

	for(int i=0; i<=deg1; i++)
	{
	    for(int j=0; j<=deg2; j++)
	    {
	     prod[i+j] = prod[i+j] + (poly1[i]*poly2[j]);
	    }
	    
	}
	printf("Product is: " ); display(prodeg, prod);
}