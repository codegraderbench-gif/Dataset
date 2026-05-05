#include<simplecpp>
main_program{
    int n,m;
    cin>>n>>m;
    if(n>=0 && n<=9999 && m>=0 && m<=9999){
        int sum;
        sum =n+m;
        int d=sum; 
        if(sum>=1000 && sum<=9999){
        while(d>=10){
            d=d/10;
        }
        if(d==1 || d==3 || d==4){
            cout<<"2159"<<sum;

        }
        else if (d==5 || d==7 || d==8){
            cout<<"2576"<<sum;
        }
        else if (  d==2 || d==6 || d==9)
        cout<<"invalid";
    }
    
    else cout<<"invalid";
    }

    

}