#include <iostream>
#include <vector>
using namespace std;

int main(){
vector<int> v1;
//char c;
int x;
//cin >> noskipws;
//cin >> x;
//for(cin >> x;x != '\n' && x;cin >> x){coot << x;}
//for(cin ; ;){;cout << c;};
//cin >> noskipws;
//cin >> noskipws;

//cin >> noskipws;
char c; unsigned int n;
//for(cin >> c; c<'0' || c>'9'; cin >> c){cout << c;};
cin >> n;


for(int i=0;i<n;i++){cin >> x; v1.push_back(x);}
for(int i=v1.size()-1;i>-1;i--){cout << v1.at(i) << " ";}
for(int i=v1.size()-1;i>-1;i--){if (v1.at(i)%2 == 1){v1.at(i) = 0;}}
cout << endl;
for(int i=0;i<v1.size();i++){cout << v1.at(i) << " ";}



}
