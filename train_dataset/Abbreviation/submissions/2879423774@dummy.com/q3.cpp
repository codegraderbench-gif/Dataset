#include<simplecpp>
char change(char c)
{
    if(c<'a')
       c=c+'a' - 'A' ;
    return c;
}
bool isValidAbbreviation(char c1, char c2, char c3, char c4)
{
    cin >> noskipws ;
    int count=0,i=0,j=1;
    char c,temp;
    for(cin >> c; c!='\n'; cin >> c)
    {
        if(i==0)
        {
            if(j==1)
                temp=c;
            j++;
            count++;
            switch(count)
            {
                case 1:
                   if(change(temp)==change(c1))
                       continue;
                    else
                        return false;
                case 2:
                   if(change(temp)==change(c2))
                       continue;
                    else
                        return false;
                case 3:
                   if(change(temp)==change(c3))
                       continue;
                    else
                        return false;
                case 4:
                   if(change(temp)==change(c4))
                       continue;
                    else
                        return false;
            }
            temp=c;
        }
        if(c==' ')
            i=0;
        else
            i=1;
    }
    if(count==4)
        return true;
    else
        return false;
}
main_program
{
    char c1,c2,c3,c4;
    cin >> c1 >> c2 >> c3 >> c4 ;
    if(isValidAbbreviation(c1,c2,c3,c4) == true)
        cout << "Yes" << endl;
    else
        cout << "No" << endl;
}