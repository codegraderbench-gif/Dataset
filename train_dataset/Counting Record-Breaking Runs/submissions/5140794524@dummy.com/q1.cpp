#include<simplecpp>
main_program{
        long int n,i=0;
        int count=0;
        float k,s=15;
        cin>>n;
        while(i<n){
             cin>>k;
             if(k<s){
                     s=k;
                     count= count + 1;
             }
             i=i+1;
        }
        cout<<count;
}
