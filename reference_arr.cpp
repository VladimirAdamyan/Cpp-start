#include <iostream>

int main(){


	int arr[5] = {1, 2, 3, 4, 5};
	int &r = arr[0];
	
	 
	for(int i{}; i < 5; ++i){
		std::cout << arr[i] << std::endl;
	}


}
