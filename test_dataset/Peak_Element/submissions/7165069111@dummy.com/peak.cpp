#include <iostream>
using std::cin;
using std::cout;

int main() {
    int integers[100];
    int number_of_numbers;
    cin >> number_of_numbers;

    for(int i=0; i<number_of_numbers; i++){
        cin >> integers[i];
    }

    for(int i = 0; i<number_of_numbers; i++){
        cout << integers[number_of_numbers-i-1];
        if(i != number_of_numbers-1) cout << " ";
    }
    cout << '\n';

    for(int j=1; j<number_of_numbers-1; j++){
        if(integers[j] > integers[j-1] && integers[j] > integers[j+1]){
            cout << j << '\n';
            break;
        }
    }
    
    return 0;
}