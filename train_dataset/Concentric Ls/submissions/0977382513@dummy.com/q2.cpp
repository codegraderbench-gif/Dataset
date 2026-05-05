#include<simplecpp>

void next(int &a,int &b,int &lay)
{
    if(b==1)
        {lay++;
            a=1;
            b=lay;
            return;

        }
if(a<lay){ a++;
    return;}
else if(b>1){
b--;
return;

}
}

void p(int n){

if(n%2==0)
cout<<'x';
else 
cout<<'o';

}








main_program{

int n,a,b,lay;
cin>>n;


for(int i=1;i<=n;i++)
{   a=1;
    b=1;
    lay=1;
    for(int j=1;j<=n;j++)
    { a=1;
    b=1;
    lay=1;
    while(a!=i || b!=j){
        next(a,b,lay);



    }
    p(lay);



    }
    cout<<endl;










}












}