#include<simplecpp>
main_program
{
    int m,num,tmp,f1=0,f2=1;
    bool bol=true;
    cin >> m;
    for (int i=1; i<=m; i++)
    {
        cin >> num;
        if(num==0 && i==1)
        break;
        while(num>=f1)
        {
            if (num!=f2)
            bol=false;
            else
            {
                bol=true;
                tmp=f2;
                f2+=f1;
                f1=tmp;
                break;
            }
            tmp=f2;
            f2+=f1;
            f1=tmp;
        }
        if(!bol)
        break;
    }
    if (bol)
    cout << "true";
    else
    cout << "false";

}