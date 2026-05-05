#include <iostream>
#include <vector>

int main(){
    int n;
    int temp;
    std::vector<int> vec;

    std::cin >> n;
    
    for(int i = 0 ; i < n; i++){
        std::cin >> temp;
        vec.push_back(temp);
    }

    for(auto iter = vec.end() - 1; iter >= vec.begin(); iter--){
        std::cout << *iter << " ";
    }

    std::cout << std::endl;

    for(auto & i: vec){
        if(i%2 == 1){
            i = 0;
        }
    }

    for(auto & i : vec){
        std::cout << i << " ";
    }
    
    std::cout << std::endl;

    return 0;
}