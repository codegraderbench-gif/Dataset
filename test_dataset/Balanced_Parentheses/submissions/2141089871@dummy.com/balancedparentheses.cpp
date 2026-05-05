#include <simplecpp>
main_program{
    int n,t1=0,t2=0,t_1=0,t_2=0;char c;
    cin >> n;
    for(int i=0;i<n;i++){
        cin>>c;
        if(t1>=t2){
            if (c=='('){
                t1++;t_1++;
            }    
            else if (c==')'){
                t2++;t_2++;
            }
        }
        else{
            if (c=='(')
                t_1++;
            else if (c==')')
                t_2++;
        }
    }
    
    if(t1==t2&&t1+t2==n)
        cout<<"VALID "<<t_1-t_2;
    else 
        cout<<"INVALID "<<t_1-t_2;
}