#include<simplecpp>
main_program{
int n;
cin >> n;
int height;
height = n;
for(int i=1;i<= height;i++){
    for(int j=1;j<i;j++){
        cout << ' ';
    }
    for(int k=1; k<=n;k++){
        if(k%2 == 1){cout << 'O';}
        else{cout << 'X';}
    }
    n-=1;
    cout << endl;
}
}