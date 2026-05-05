#include<simplecpp>
main_program{
        int n, count=1;
        float curr, record;
        cin>>n;
        cin>>record;
        for(int i=1; i<n; i++){
                cin>>curr;
                if (curr<record){
                        count++;
                        record=curr;}
        }
        cout<<count<<endl;
}