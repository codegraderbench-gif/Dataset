#include <simplecpp>

bool isValidAbbreviation(char c1, char c2, char c3, char c4)
{
    cin>>noskipws;
    int word=4;
    int space=0;
    char c='f';
    char abb;
    bool b1,b2,b3,b4;
    
    repeat(100)
    {
        cin>>c;
        if(c==c1 && space==0)
        b1=1;
        if(c==' ')
        {
            space++;
            cin>>abb;
            if(((abb==c2)||(abb==(c2-32))||(abb==(c2+32))) && space==1)
            {
                b2=1;
            }
            if(((abb==c3)||(abb==(c3-32))||(abb==(c3+32))) && space==2)
            {
                b3=1;
            }
            if(((abb==c4)||(abb==(c4-32))||(abb==(c4+32))) && space==3)
            {
                b4=1;
            }
            
        }
    }
    if(space>3)
    return(0);
    if(b1&b2&b3&b4==1)
    return(1);
    else
    return(0);
}

main_program
{
    char c1,c2,c3,c4;
    cin>>c1>>c2>>c3>>c4;
    bool res=isValidAbbreviation(c1,c2,c3,c4);
    if(res==1)
    cout<<"yes";
    else
    cout<<"no";
    
} 








