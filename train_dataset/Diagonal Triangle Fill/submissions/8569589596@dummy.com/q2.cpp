#include<simplecpp>
main_program{
    int n,a=1, temp=1,diff=1,diff2=2, t=2,t2=2;
    cin >>n;
    while(n>0){
repeat(n)
{
    if(a<10){
        cout <<'0'<<a;
        a = a+diff;
        diff++;
    }
    else{
        cout <<a;
        a=a+diff;
        diff++;
    }


} 

    cout<<endl;
    n--;
    a=temp+diff2;
    temp=temp+t;
    t++;
    diff2++;
    diff = t2;
    t2++;
}
}