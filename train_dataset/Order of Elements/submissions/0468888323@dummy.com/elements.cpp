#include <iostream>
#include <vector>

int main() {
	int n;
	
	std::vector<int> nums;
	
	std::cin >> n;
	
	int input;
	for (int i = 0; i < n; i++) {
		std::cin >> input;
		nums.push_back(input);
	}
	
	
	// printing in reverse
	for (int i = n - 1; i >= 0; i--) {
		std::cout << nums[i] << ' ';
	}
	std::cout << '\n';
	
	
	//checking ascending descending
	
	bool asc = true;
	bool desc = true;
	
	for (int i = 0; i < n - 1; i++) {
		if (nums[i + 1] > nums[i]) {
			desc = false;
		}
		if (nums[i + 1] < nums[i]) {
			asc = false;
		}
	}
	
	if (asc && desc) {
		std::cout << "B";
	}
	if (asc && !desc) {
		std::cout << "A";
	}
	if (!asc && desc) {
		std::cout << "D";
	}
	if (!asc && !desc) {
		std::cout << "N";
	}
	
	std::cout << '\n';
}
