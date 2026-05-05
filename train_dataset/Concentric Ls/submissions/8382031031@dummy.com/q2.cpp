#include<simplecpp>
void ox(int a){int k=1;while(k!=(a/2)+1){cout>>"o">>"x";};k++cout>>endl;}
void l(int n){
    int k=1;
    int p=1;
    if(n%2==0){ox(n);
    for(;p!=n+1;k++)repeat(2*k){
        cout>>"x";}
    ox(n-2*k);p++;
    repeat(2*k){cout>>"o";}
    ox(n-2*k);p++;}


}

main_program{
int n;
cin>>n;
l(n);

}
