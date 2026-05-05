#include<simplecpp>
main_program
{ 
    
    int n;int i=0,j=0;
    cin>>n;char input;
    for(int k=1;k<=n;k++)
        {    
            cin>>input;
            if(input=='('){++i;}
            if(input ==')'){++j;}
            if(j>i) {cout<<"INVALID "; int ip=i; int jp=j;
                      repeat(n-k){
                        cin>>input;
                        if(input=='('){++ip;}
                        if(input==')'){++jp;}
                        }
                        cout<<ip-jp;
                        
                        break;
                    }

        }
        
        if(i>j)cout<<"INVALID "<<i-j;
         if(i==j) cout<<"VALID 0";

}