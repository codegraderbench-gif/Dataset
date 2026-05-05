#include <simplecpp>
int main(){
    int n;int s=0;
    cin >>n;
    for(int i=n;i>=1;i--){
        for(int k=1;k<=s;k++) cout<<" ";
        for(int j=1;j<=(n-s);j++){
            if(j%2==0) cout<<"X";
            else cout<<"O";
        }
        s++;
        cout<<""<<endl;
    }
}