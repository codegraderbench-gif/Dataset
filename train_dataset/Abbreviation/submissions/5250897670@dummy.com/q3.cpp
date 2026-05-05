#include<simplecpp>
bool isValidAbbreviation(char a,char b,char c,char d)
{
        char x;
        cin>>noskipws;
        int m=0,n=0,p=0,q=0;
        int i=0;
        for(cin>>x;x!='\n';cin>>x)
        {
                if(x==' ')
                {i=i+1;}
               if(i==0){
                if(a==x||a==x+32||a==x-32)
                        m=1;
                else
                        break;
               }
               if(i==1)
               {

                if(b==x||b==x+32||b==x-32)
                        n=1;
                else
                        break;}
               if(i==2)
               {
                if(c==x||c==x+32||c==x-32)
                        p=1;
                else
                        break;}
               if(i==3){
                if(d==x||d==x+32||d==x-32)
                        q=1;
                else
                        break;
               }

        }
        if(m==1&&n==1&&p==1&&q==1&&i==3)
                return true;
        else
                return false;
}
main_program
                                                                                                                                                      6,1-8         Top
{

        char a,b,c,d;
        cin>>a>>b>>c>>d;
        bool y=isValidAbbreviation(a,b,c,d);
        if(y==0)
                cout<<"NO";
        if(y==1)
                cout<<"YES";


}
           