#include<simplecpp>
int main(){
    int i,n1,n2,sum;
    cin>>n1>>n2;
    sum=n1+n2;
    int j;
    if(sum<10000 && sum>999){

    for(j=sum;j>0;j=j/10)
    i=j;

    if(i==1 || i==3 || i==4){
        cout<<"2159"<<sum;
    }
    else if(i==5 || i==7 || i==8){
        cout<<"2576"<<sum;
    }
    else
    cout<<"invalid";}
    else 
    cout<<"invalid";

}