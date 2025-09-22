#include <iostream>
#include <vector>
#include <climits>

int main(){

	int max = 0;
	int min = INT_MAX;
	int n = 0;
	std::cin >> n;
	std::vector <int> arr(n);
	for(int i = 0; i < arr.size(); ++i){
		std::cin >> arr[i];
		if(arr[i] > max){
			max = arr[i];
		} if(arr[i] < min){
			min = arr[i];
		}
	}
	std::cout << max << std::endl << min <<std::endl;



	return 0;
}
