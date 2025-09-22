#include <iostream>
#include <vector>

int main(){
	int count = 0;
	int sum = 0;
	int n = 0;
	std::cin >> n;
	std::vector <int> arr (n);
	for(int i = 0; i < arr.size(); ++i){
		std::cin >> arr[i];
		++count;
		sum = sum + arr[i];
	}
	std::cout << sum << std::endl << sum / count << std::endl;



	return 0;
}
