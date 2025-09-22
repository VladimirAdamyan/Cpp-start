#include <iostream>

int main(){

	int x = 10;
	int &a = x;
	int &b = x;
	a = 15;
	std::cout << b << std::endl;



}
