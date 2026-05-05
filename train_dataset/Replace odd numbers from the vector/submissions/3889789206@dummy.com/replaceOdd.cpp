#include<iostream>
#include<vector>

//using std::cout; using std::cin; using std::vector; using std::endl; std::pop_back; using std::push_back;
using namespace std;

int main(){

    vector<int> A;
    int noOfInputs; cin >> noOfInputs;
    if (noOfInputs > 100) return -1; //according to question, vector cannot take more than 100 integers
    for (int i = 0; i < noOfInputs; i++) {
        int input; cin >> input;
        A.push_back(input);
    }
    
    for(int i = noOfInputs - 1; i >= 0; i--) {
        cout<<A[i]<<" ";
    }

    cout<<endl;
    
    for(int i =  0; i < noOfInputs; i++) {
        if (A[i]%2 == 1) A[i] = 0;
        cout<<A[i]<<" ";
    }
    
    
    
    
    return 0;
}