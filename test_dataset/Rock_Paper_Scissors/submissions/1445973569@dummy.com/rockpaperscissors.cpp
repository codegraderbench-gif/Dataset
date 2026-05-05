#include<simplecpp>

int main() {

    char c1, c2;
    cin >> c1 >> c2;
    if(c1==c2) {
        cout<<"T\n";
    }
    if(c1=='r') {
        if(c2=='p') cout<<"2\n";
        if(c2=='s') cout<<"1\n";
    }
    else if(c1=='p') {
        if(c2=='r') cout<<"1\n";
        if(c2=='s') cout<<"2\n";
    }
    else if(c1=='s') {
        if(c2=='p') cout<<"1\n";
        if(c2=='r') cout<<"2\n";
    }

    return(0);
}