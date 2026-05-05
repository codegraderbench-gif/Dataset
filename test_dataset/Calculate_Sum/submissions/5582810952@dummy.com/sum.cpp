#include<iostream>
#include<vector>

using namespace std;

int main() {

int n = 0;
cin >> n ;

vector<int> numbers ;
int elements;
for (int i = 0 ;i<n;i++) {
    cin >> elements ;
    numbers.push_back(elements);
}

int X = 0 ;
cin >> X ;

for (int j = numbers.size()-1 ;j<numbers.size();j--) {
    cout << numbers[j] << " ";
}



int sum = 0;

for (int k = 0 ; k < numbers.size();k++) {
    if (numbers[k] > X) {
        sum = sum+numbers[k];
    }
    else{
        continue;
    }
}
cout << endl ;
cout  << sum;


}
