#include<simplecpp>
main_program{
        int n;
        cin>>n;
        float t1;
        cin>>t1;
        float t;
        int i = 1;
        int count = 1;
        repeat(n-1){
                cin>>t;
                if(t1>t){
                        i++;
                        count = i;
                }
                else{
                        count = i;
                }
        }
        cout<<count<<endl;
}

