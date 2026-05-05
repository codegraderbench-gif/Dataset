
#include<iostream>

using namespace std;
void input(int n,char arr[][12]){

for(int i=0;i<n;i++){

cin>>arr[i][12];

}
}

int main() {

int n;cin>>n;
char arr[n][12];

input(n,arr);

for(int i=0;i<n;i++){

cout<<arr[i][12];
}


}

