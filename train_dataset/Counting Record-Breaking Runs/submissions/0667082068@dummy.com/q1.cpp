#include<simplecpp>
main_program{
        int n,count=1;
        float prev_t,next_t;
        cin>>n;
        cin>>prev_t;
        for(int i=1;i<n;i++){
                cin>>next_t;
                if (next_t<prev_t) count++;
                prev_t=min(next_t,prev_t);
        }
        cout<<count<<endl;
}
