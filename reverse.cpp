#include <iostream>
#include <string>

int main(){
	char a = 0;
	std::string str;
	std::cin >> str;
	int j = str.size() -1;
	for(int i = 0;i <= j; ++i){
		a = str[i];
		str[i] = str[j];
		str[j] = a;
		--j;
	}
	std::cout << str << std::endl;


	return 0;
}
