#include <simplecpp>

main_program{
    int m,n;
    cin>>m>>n;
    int number=m+n;
    bool isValid=true;
    if (m>9999 || n>9999)
    {
        isValid=false;
    }
    else if (number>9999)
    {
        isValid=false;
    }
    else
    {
        isValid=true;
    }
    if(isValid==true)
    {
        if ((number>=1000 && number<2000) || (number>=3000 && number<5000))
        {
            cout<<"2159"<<number;
        }
        else if ((number>=5000 && number<6000) || (number>=7000 && number<9000))
        {
            cout<<"2578"<<number;
        }
        else
        {
            cout<<"invalid";
        }
    }
    else if (isValid==false)
    {
        cout<<"invalid";
    }
}