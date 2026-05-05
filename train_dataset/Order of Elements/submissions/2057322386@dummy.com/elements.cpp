#include <iostream>
#include <vector>

int main(){
    int n; std::cin >> n;
    std::vector <int> nums (n);

    for (int i = 0; i < n; i++){
        std::cin >> nums[i];
    }
    for (int i = 0; i < n; i++){
        std::cout << nums[n-i-1] << " ";
    }
    std::cout << "\n";

    char c = 'N';
    for (int i = 0; i < n; i++){
        if (nums[i] == nums[0]) c = 'B';
        else {c = 'N';break;}
        if (i == n - 1) {std::cout << c; return 0;}
    }
    for (int i = 1; i < n; i++){
        if (nums[i - 1] <= nums[i]) c = 'A';
        else {c = 'N';break;}
        if (i == n - 1) {std::cout << c; return 0;}
    }
    for (int i = 0; i < n - 1; i++){
        if (nums[i] >= nums[i + 1]) c = 'D';
        else {c = 'N';break;}
        if (i == n - 2) {std::cout << c; return 0;}
    }
    if (c == 'N') std::cout << c;
}