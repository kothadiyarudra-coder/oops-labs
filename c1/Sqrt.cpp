#include<iostream>
#include<cmath>
#include<cstdio>
int main()
{
	int num;
	//std::cout<<"Enter a number to find the square_root value \n";
	//std::cin>>num;
	//double sqrt1 = std::sqrt(num);
	//std::cout<< "The square root value of a number is " << sqrt1;
	//return 0;
	printf("Enter the value of a number \n");
	scanf("%d", &num);
	double sqrt1 = std::sqrt(num);
	//double sqrt1 = sqrt(num);
	printf("The square root value of a number is = %lf", sqrt1);
	return 0;	
}
