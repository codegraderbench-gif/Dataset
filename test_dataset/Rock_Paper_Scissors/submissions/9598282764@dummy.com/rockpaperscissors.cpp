#include <simplecpp>

char value(int index){
    return (index == 0) ? 'p' : ((index == 1) ? 'r' : 's');
}

int main(){
    char p1, p2;
    cin >> p1 >> p2;
    if(p1 == p2) {cout << "T" << endl; return 0;}
    for(int i = 0; i < 3; i++)
        if((p1 == value(i)) && (p2 == value((i+1)%3))) {cout << 1 << endl; return 0;}
    cout << 2 << endl; 
    return 0;
}
