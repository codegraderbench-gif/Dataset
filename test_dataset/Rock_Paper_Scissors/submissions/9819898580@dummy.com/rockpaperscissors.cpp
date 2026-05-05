#include<simplecpp>
main_program{
    char ro = 'r';                                         
    char sc = 's';
    char pa = 'p';
    char x ;
    char y ;
    cin>>x;
    cin>>y;
    if(x==ro && y==sc)
    {
        cout<<"1";
    }
    else if(x==ro && y==pa) 
    {
        cout<<"2";
    }
    else if(x==pa && y==ro) 
    {
        cout<<"1";
    }
    else if(x==pa && y==sc) 
    {
        cout<<"2";
    }
    else if(x==sc && y==pa) 
    {
        cout<<"1";
    }
    else if(x==sc && y==ro) 
    {
        cout<<"2";
    }
    else
    {
        cout<<"T";
    }
}

// Character: char ch = 'a';