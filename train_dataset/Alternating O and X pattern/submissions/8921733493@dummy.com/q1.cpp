

#include<simplecpp>
main_program{
    int n;
    cin>>n;
    if (n%2==0) {
        for(int i=1;i<=n/2;i++)
{   repeat(i-1){
    cout<<" ";
}

    repeat((n/2)-i+1){
        cout<<"OX";
    }
    endl;
    repeat((n/2)-i) {
        cout<<" "<<"O";
    }
    repeat((n-1)/2) {
    cout<<"XO";
    }
    endl;
}}}
 