#include<simplecpp>

bool check(int& n){
        int a = 0, b = 1, c;
        while(a<n){
                c = b+a;
                a = b;
                b = c;
        }
        if(a == n) return true;
        return false;
}

int main(){
        bool valid = true;
        int M;
        cin>>M;
        int n;
        cin>>n;
        if(M == 1) {
                if(check(n)) cout<<"true"<<endl;
                else cout<<"false"<<endl;
                return 0;
        }
        int p, q = 0;                           //q is number of 1 taken in
        if(n == 1) q++;
        for(int i = 1; i<M; i++){
                p = n;
                cin>>n;
                if(n < p) {
                        cout<<"false"<<endl;
                        valid = false;
                        break;
                }
                if(n == 1) q++;
                if(q > 2) {
                        cout<<"false"<<endl;
                        valid = false;
                        break;
                }
                if(check(p) && check(n)){}
                else{
                        cout<<"false"<<endl;
                        valid = false;
                        break;
                }
        }
        if(valid){
                cout<<"true"<<endl;
        }
}
