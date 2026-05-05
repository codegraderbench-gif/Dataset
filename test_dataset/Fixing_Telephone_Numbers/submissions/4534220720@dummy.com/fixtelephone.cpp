#include<simplecpp>
main_program
{
    int a, b;
    cin>>a>>b;
    int sum = a+b;
    if( sum/1000== 1 || sum/1000== 3 || sum/1000==4)
    {
        cout<< " 2159"<<sum;
    }
    if( sum/1000==5 || sum/1000==7 || sum/1000==8)
    {
        cout<<"2576"<<sum;
    }

        if( sum/1000==0 || sum/1000==2 || sum/1000==6 || sum/1000==9)
        {
            cout<<"invalid";
        }
}


        
        
    
    
