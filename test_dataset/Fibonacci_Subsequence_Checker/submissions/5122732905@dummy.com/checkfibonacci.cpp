#include<simplecpp>


int main()
{
    int M;
    cin>>M;
    bool h;
    int a=0 ;int b=1; int temp=0;
    int k[M];
    for(int i=0;i<M;i++)
    {
        cin>>k[i];
    }

    

    for(int j =0;j<M;j++)
    {
        if(k[j]==temp){h=true;}
        else{
        while(k[j]>temp)
        {
            
            a=b;
            b=temp+a;
            temp=a;

            
        }
        if(k[j]==temp){continue;h=true;}
        else{cout<<"false";h=false;break;}
        }

    }
    if(h==true)
    {
        cout<<"true";
    }


    
}