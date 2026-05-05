#include<iostream>

    using std::cin;
    using std::cout;
    using std::endl;
    int main(){
int n;
cin >> n;
int arr[n];

for (int i=0;i<n;i++){
    cin >> arr[i];
}
int p;

cin >> p;


for (int i=n-1;i>=0;i--){
    cout << arr[i] << " ";
}
cout << endl;

int sum = 0;
for (int j=0;j<n;j++){
    if (arr[j]>p){
        sum=sum+arr[j];
    }
    
}

cout << sum << endl;
}