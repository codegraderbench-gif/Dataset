#include<simplecpp>
int nfib(int n){
    if (n==1){
        return 0;
    }
    else if(n==2){
        return 1;
    }
    else
    return nfib(n-1)+nfib(n-2);

}
main_program{
    int M;
    cin>>M;
    int i=1;
    repeat(M){
    int a;
    cin>>a;
    while(i<=30){
        if(a==nfib(i)){
            i++;
            break;
        }
        i++;
        

    }}
    if(i==31)
    cout<<"false";
    else
    cout<<"true";
}