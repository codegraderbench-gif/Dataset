#include<simplecpp>
main_program
{
    cin>>noskipws;
    char input;
    cin>>input;
    if(0<input-'0'<9)
    {
        cin<<input;
    }
    else{
    if(input=='(')
    {
        i=i+1;
    }
    else
    {i=i-1;}
    
    }
    cout<<"Valid "<<i;
}