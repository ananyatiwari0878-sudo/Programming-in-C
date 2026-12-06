#include<stdio.h>

void area_peri(float, float*, float*);
  
int main() {
	float area  ,radius ,peri;
	scanf("%f" , &radius);
	area_peri(radius , &area ,&peri);
	printf("%.2f\n%.2f\n" , area ,peri);
	return 0;
}

void area_peri( float radius , float *area, float  *peri      ) {
	*area=3.14*radius*radius;
	*peri=3.14*2*radius;
	
	
}
