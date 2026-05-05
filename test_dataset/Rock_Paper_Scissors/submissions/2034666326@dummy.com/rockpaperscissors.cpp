#include <simplecpp>

main_program
{
    string a,b;
    cin>>a>>b;
    if(a==b)
    {
        cout<<"T";
    }
    else if(a=="r" && b=="s")
    {
    cout<<"1";
    }
    else if(a=="r" && b=="p")
    {
   cout<<"2";     
    }
    else if(a=="p" && b=="s")
    {
     cout<<"2";   
    }
    else if(a=="p" && b=="r")
    {
      cout<<"1";  
    }
    else if(a=="s" && b=="r")
    {
      cout<<"2";  
    }
    else if(a=="s" && b=="p")
    {
      cout<<"1";  
    }
}