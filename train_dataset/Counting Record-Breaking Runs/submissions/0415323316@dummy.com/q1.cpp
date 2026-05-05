#include<simplecpp>

main_program{
    int n, c=1, i=0;
    float rb=0;
    cin>>n;
    while(i<n){
        
        i++;
        float run;
        float d=0;
        cin>>run;

        d = rb - run;
        if(d<=0){
            continue;
        }
        else{
            rb= run;
            c++;
        }
       
    }
    cout<<c<<endl;
}