#include <iostream>
void sum(int &a,int &b, int &res){
	
	res = a + b;
	
}

int main(){

	int num1{0};
	int num2{0};
	std::cin >> num1;
	std::cin >> num2;
	int res{0};
	sum(num1, num2, res);
	std::cout << res << std::endl; 
	
}
