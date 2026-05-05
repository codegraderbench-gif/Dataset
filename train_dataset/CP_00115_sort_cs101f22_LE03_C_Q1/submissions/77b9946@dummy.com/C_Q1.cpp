#include<iostream>
using namespace std;


int string_compare(char first[], char second[]){
int i = 0;
while (true){
if (first[i] == 0 && second[i] == 0) return 0;
if (first[i] == 0) return -1;
if (second[i] == 0) return +1;
if (first[i] < second[i]) return -1;
if (first[i] > second[i]) return +1;
i++;
}
return 0;
}


int main(){ int n;
int x,y;
int count=0;
cin>>n;
char name[n][11];
cout << "Enter the name :\n";
for(int i=1; i<=n; i++){
    cin>>name[i];
}
cout<<"Enter the string no. to be compared : \n";
cin>>x>>y;
cout<<string_compare(name[x],name[y])<<endl;






}