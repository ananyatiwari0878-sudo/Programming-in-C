#include <stdio.h>
#include <math.h>

// Function to check if a number is prime
int is_prime(int n) {
	if(n<=1) {
		return 0;
	}
    for(int i = 2; i <= n/2 ; i++)
	{                                                                      if(n%i==0)
		{                                                                      return 0;
		}
	} 
	return 1;
}
// Function to check if a number is an Armstrong number
int is_armstrong(int n) {
	if(n<0){
		return 0;
	}
	int org = n;
	int digits = 0 ;
	int temp = n;
		if(temp==0) 
		{
			digits=1;
		}
		else
		{ 
			while(temp>0)
			{
				digits++;
				temp/=10;
			}
		}
	// write your code here...
	int sum =0;
	temp=n;
	while(temp>0){
		int rem=temp%10;
		int power = 1;
		for(int i=0 ; i<digits ; i++){
			power*=rem;
		}
		sum+=power;
		temp/=10;
	}
	return (sum==org);
}

int main() {
	int n;
	
	// Input from the user
	scanf("%d", &n);
	
	// Check if the number is prime
	if (is_prime(n))
		printf("%d is prime\n", n);
	else
		printf("%d is not prime\n", n);
	
	// Check if the number is an Armstrong number
	if (is_armstrong(n))
		printf("%d is Armstrong\n", n);
	else
		printf("%d is not Armstrong\n", n);
	
	return 0;
}
