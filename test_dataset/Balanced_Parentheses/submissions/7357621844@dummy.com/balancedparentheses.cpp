#include<simplecpp>
main_program{
    int n ,sum1=0 , sum2=0 ,output=0;
    bool x= true ;
    cin >> n;
    char a;
        cin >> a;
        if(a=='(')  sum1+=1 ; 
        if(a==')') {sum2+=1 ;
                   x=false ;
                   };
    repeat(n-1){
        cin >> a;
        if(a=='(') sum1+=1 ;
        if(a==')') sum2+=1 ;    
    };
 if((sum1-sum2)!=0) cout << "INVALID "<< sum1-sum2 ;
 else { if (x==true) cout << "VALID 0" ;
        else cout << "INVALID 0" ;
        }
}