#include <simplecpp>
main_program{
int n; cin >> n;

for(int i = 0; i < n; i++){
        for(int j = 0; j < n; j++){
        if(i%2==1&&j<=i) cout <<"x";
        else if(i%2==1&&j>i&&j%2==0)cout<<"o";
        else if(i%2==1&&j>i&&j%2==1)cout<<"x";
        else if(i%2==0&&j<=i) cout <<"o";
        else if(i%2==0&&j>i&&j%2==0)cout<<"o";
        else if(i%2==0&&j>i&&j%2==1)cout<<"x";
        }
cout << endl;
}
}