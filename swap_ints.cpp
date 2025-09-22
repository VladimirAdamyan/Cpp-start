#include <iostream>

int main(){

	int num1 = 0;
	int num2 = 0;
	std::cin >> num1;
	std::cin >> num2;
	num1 = num1 + num2;
	num2 = num1 - num2;
	num1 = num1 - num2;
	std::cout << num1 << "\n" << num2 << std::endl;

	return 0;
}
