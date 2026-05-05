#include <simplecpp>

int main(){
    int i, j, n;
    cin>>n;
    for(int i=n; i>0; i--){
        for(int j=0; j<(n-i); j++){
            cout<<" ";
        }
        for(int j=1; j<=i; j++){
            cout<<((j%2==1)?"O":"X");
        }
        cout<<endl;
    }
}

//assumption: output font is monospace