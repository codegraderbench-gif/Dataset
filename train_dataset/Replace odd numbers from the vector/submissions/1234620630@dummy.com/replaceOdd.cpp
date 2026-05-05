#include<iostream>
#include<vector>
using std::cout; using std::cin; using std::endl;
using std::vector;

int main(){
        vector<int> v;
        int N; cin>>N;
        for(int i = 0; i < N; i++){
                int a; cin>>a;
                v.push_back(a);
        }

        for(int i = N-1; i >= 0; i--){
                cout<<v[i]<<(i==0?"":" ");
        }
        cout<<endl;

        for(int i = 0; i < N; i++){
                if(v[i]%2==1) v[i] = 0;
        }

        for(int i = 0; i < N; i++){
                cout<<v[i]<<(i==N-1?"":" ");
        }
}
