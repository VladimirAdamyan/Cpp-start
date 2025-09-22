#include <iostream>

int add (int a, int b){

	int sum = a + b;
	return sum;

}
int add (double a, double b){
	
	int sum = a + b;

	
	return sum;
}
int main(){

	int a = 5;
	int b = 10;
	double c = 20;
	double d = 0;
	int sum1 = add(a,b);
	int sum2 = add(c,d);
	std::cout << sum1 << std::endl << sum2 << std::endl;

}
