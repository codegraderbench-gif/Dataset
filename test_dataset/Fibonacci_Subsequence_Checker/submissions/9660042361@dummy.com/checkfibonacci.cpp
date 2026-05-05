#include <simplecpp>
bool fib(int n){
    int a1 =1,curr=1,next;
    while(curr< n){
        next = curr + a1;
        a1 = curr;
        curr = next;
    }
    if(n==0){return true;}
    else if(curr == n){return true;}
    else if(curr>n){return false;}
}

main_program{
    bool val;
    int m,a,b,c=0;
    cin>>m;
    cin>>a;
    b=a;
    for(int i=0;i<(m-1);++i){
        if(c>1){
                val = false;
                break;
            }
        if(!fib(b)){
            val = false;
            break;       
        }
        cin>>a;
        if(!fib(a)){
            val = false;
            break;
        }
        if(a>b){
            val = true;
            b=a;
            continue;
        }
        else if(a==1 && b==1){
            c+=1;
        }
        b =a;
    }
    cout<< (val?"true":"false");
}

   