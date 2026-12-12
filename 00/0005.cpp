#include<stdio.h>
#include<math.h>
int main(){
	double a;
	double b;
	double c;
	scanf("%lf %lf",&a,&b);
	c = sqrt( pow(a,2) + pow(b,2) );
	printf("%lf",c);
}
