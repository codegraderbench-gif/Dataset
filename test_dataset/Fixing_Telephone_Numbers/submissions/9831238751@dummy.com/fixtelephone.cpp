#include<simplecpp>
main_program{
  unsigned int m,n;
    cin>>m>>n;
    int b;
    b=m+n;
    if(m>=0 && m<=9999 && n>=0 && n<=9999){
        if(b>=1000 && b<2000 || b>=3000 && b<5000)
        cout<<"2159"<<(b);
    
    else if (b>=5000 && b<6000 || b>=7000 && b<9000)
     cout<<"2576"<<(b);
    else 
     cout<<"invalid";
    }
}