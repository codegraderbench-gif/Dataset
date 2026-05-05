#include<simplecpp>
void checker(int& n,int a,bool& result,int& ax,int& ay,int& az){ 
if(a==0){n=1;result=true;}
else if(a==1){n=2;result=true;}
else{
    int an=2,ap=1;result=false;
    for(int p=4;p<=20;p++){
if(a==an&&p>n){n=p;result=true;break;}
int tmp;tmp=an;an=an+ap;ap=tmp;
}
};
int tmp;tmp=ax;ax=a;int tmp2;tmp2=ay;ay=tmp;az=tmp2;
if(ax==ay&&ay==az){result=false;};
}

main_program{
    int M;
    cin>>M;
    int n=0;bool result=false;int ax=0,ay=8,az=9;
    for(int c=1;c<=M;c++){
        int a;
        cin>>a;
        checker(n,a,result,ax,ay,az);
        if(!result){break;};
    }
    if(result){cout<<"true";}
    else{cout<<"false";};
}