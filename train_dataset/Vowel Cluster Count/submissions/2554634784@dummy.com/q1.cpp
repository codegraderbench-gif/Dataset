#include<simplecpp>
main_program{
    int n;
    char command;
    cin>>n;
    int scount=0;
    int count=0;
    while(n>0){
        while(n>0){
            cin>> command;
            if(command=='a'||command=='e'||command=='i'||command=='o'||command=='u'){
                count=count+1 ;
                n--;     
            }
            else break;
        }
        if (count!=0) scount=scount+1;
        int count=0;
    n--;
    }
    cout<<scount;
}