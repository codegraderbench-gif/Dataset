# include <simplecpp>

int fib(int n)
{   if (n==1)return 0;
    if (n==2) return 1;
     int t1 = 0; int t2 =1;
     for(int i=3; i<=n;i++){
        int temp = t2;
        t2 = t1+t2;
        t1 = temp;
     }
     return t2;
}

int main(){
    int n;
    cin >> n;
    int index=1;
    bool x = false;
    for (int i=0; i<n; i++){
        int a;
        cin>>a;
        if (a==1){
            int b;
            cin >> b;
            if (b== 1){
                n-=1;
                index = 4;
                continue;
            }
            else {n-=1;index = 3;
            
            a = b;}
        }
        if (fib(index)>a) {x = false;break;}
        for (;fib(index)<a;index++){}
        if (fib(index) != a) break;

        x = true;

    }
    if (x) cout << "true";
    else cout<<"false";
}

   
