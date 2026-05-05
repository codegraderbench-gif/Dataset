#include<simplecpp>
main_program{
    int n,i=1,a=1;
    float i1,i2,min;
    cin >>n;
    for(i=1;i<n-1;i++){
        cin>>i1;
        cin>>i2;
        min=i1;
           if(i2<i1){
            min=i2;
            a++;
           }
    }
   cout<<a;

}