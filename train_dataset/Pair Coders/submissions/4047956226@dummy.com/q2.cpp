#include<simplecpp>
bool CompCon(int a,int b,int c,int d,int e,int f)
{
    
    if (a&&d!=1){return false;}
    else if ((a&&d)==1)
    {
        if ((b||e)!=1)
        {
            if ((c||f)!=1){return false;}
            return false;
        }
        else return true;
    }
}
int main()
{
    int a;int b;int c;int d;int e;int f;
    cin>>a>>b>>c>>d>>e>>f;
    if(CompCon(a,b,c,d,e,f)){cout<<"compatible"<<endl;}
    else {cout<<"not compatible"<<endl;}
}