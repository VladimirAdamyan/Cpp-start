#include <iostream>

int main(){

	int x = 10;
	int y = x;
	int &r = x;
	r = 20;
	y = 15;
	std::cout << x << y << r << std::endl;



}
