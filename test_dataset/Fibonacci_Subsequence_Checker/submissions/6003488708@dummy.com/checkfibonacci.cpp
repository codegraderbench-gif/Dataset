#include<simplecpp>
int f(int n){
    if(n==1) return 0;
    if(n==2) return 1;
    if(n>=2) return (f(n-1)+f(n-2));
}
bool order(int array[],int n){
    for(int i=0;i<n-1;i++){
        if(array[i]>array[i+1]) return false;
    }
    return true;

}
main_program{
    int n;
    cin>>n;
    int array[n];
    bool array2[n]={};
    for(int i=0;i<n;i++){cin>>array[i];}
    while(true){
        if(!order(array,n)){cout<<"flase";break;}
        int t=2;
        for(int i=0;i<n;i++){
            if(array[i]==0) continue;
            for(;;t++){
                if(array[i]==f(t)){array2[i]=true;break;}
                if(!(array[i]>f(t-1) && array[i]<=f(t))) break;
                continue;
            }
        
        }
        break;
    }
    int sum=0;
    for(bool element :array2){
        sum+=(int)element;
    }
    if(sum==n-1) cout<<"true";
    else cout<<"false";
}