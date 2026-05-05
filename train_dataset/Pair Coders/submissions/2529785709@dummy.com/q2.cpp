#include<iostream>
using namespace std;

int main(){
    int l,m,n;
    int a;
    int b;
    int c;
    int z;
    int y;
    int w;

    cout << "programmer A for new code press 1"<<endl;
    cout << "if you do not have any skill press 0"<<endl;
    cin >> a;
    cout << "programmer B for new code press 1"<<endl;
    cout << "if you do not have any skill press 0"<<endl;
    cin >> z;
    if (a ==1 && z ==1){
       l = 1 ;
        
    } else {
        l = 0;
    }
    cout << "programmer A for debugging press 2"<<endl;
    cout << "if you do not have any skill press 0"<<endl;
    cin >> b;
    cout << "programmer B debugging press 2"<<endl;
    cout << "if you do not have any skill press 0"<<endl;
    cin >> y;
    if (b ==2 && y ==2){
        m = 1;
        
    } else {
        m = 0;
    }
    
    cout << "programmer A for optimizing press 3"<<endl;
    cout << "if you do not have any skill press 0"<<endl;
    cin >> c;
    cout << "programmer B for optimizing press 3"<<endl;
    cout << "if you do not have any skill press 0"<<endl;
    cin >> w;
    if (c ==3 && w ==3){
        n = 1;

    } else {
        n = 0;
    }
    if (l ==1 && m == 1 && n ==1 ){
        cout << "compatible";
    } else {
        cout << "not compatible ";
    }
    
    return 0;
}