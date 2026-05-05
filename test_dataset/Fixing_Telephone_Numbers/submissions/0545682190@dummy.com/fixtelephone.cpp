#include<simplecpp>
main_program{
    unsigned long int m,n,sum;
    cin>>m>>n;
    while((m<=9999)&&(m>=0)&&(n<=9999)&&(n>=0)){
        sum=m+n;
          
        if(sum>999) && (sum<2000)||(sum>2999) && (sum<5000){
            cout<<2159<<sum<<endl;
        }
        else if(sum>4999) && (sum<6000)||(sum>6999) && (sum<=9999){
            cout<<2576<<sum<<endl;
        }
        else{
            cout<<"invalid"<<endl;
        }

    }
    
}