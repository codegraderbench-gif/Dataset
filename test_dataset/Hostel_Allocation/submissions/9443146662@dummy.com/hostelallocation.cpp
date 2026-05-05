#include<simplecpp>
int main()
{
char c1,c2,c3;
cin>>c1>>c2>>c3;
if(c1=='F')
{if(c2=='B'){cout<<"H1";}
else{cout<<"H2";}

}
else
{if(c2=='B')
{
    if(c3=='1'||c3=='2')
    {cout<<"H3";}
    else
    {cout<<"H4";
    }
}
else
{cout<<"H5";
}

}

}