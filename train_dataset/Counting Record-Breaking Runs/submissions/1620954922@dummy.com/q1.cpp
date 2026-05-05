#include<simplecpp>
main_program{
        int count=0;
        long int n;
        float time,mintime=15;
        cin>>n;
for(int i=0;i<n;i++){
        cin>>time;
        if(time<mintime){
                         count=count+1;
                         mintime=time;
                        }
        else continue;
      }
cout<<count;
}
