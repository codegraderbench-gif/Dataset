#include<iostream>
using namespace std;
bool beats(char p1, char p2){
        if (p1 == 'r' && p2 == 's') return true;
        else if (p1 == 's' && p2 == 'p') return true;
        else if (p1 == 'p' && p2 == 'r') return true;
        return false;
}
int main(){
        char p1, p2;
        cin >> p1; cin >> p2;
        if (p1 == p2) cout << 'T';
        else{
                if (beats(p1, p2)) cout << 1;
                else cout << 2;
        }
        cout<<endl;
}
