#include<iostream>
int main(){
    using std::cin;
    using std::cout;
    using std::endl;

    int n;
cin >> n;
int jumps[n];
for (int i=0;i<n;i++){
    cin >> jumps[i];
}
int j=n;
int abc[j];
abc[j]=0;
abc[0]=1;     //base case
int sum;
for (int i=n-1;i>=0;i--){
    if (i + jumps[i] >= n-1){
        abc[j] = abc[j]+abc[i]; //for recurssion of function 
    } 
    n--;
}
    


cout << sum << endl;
}




