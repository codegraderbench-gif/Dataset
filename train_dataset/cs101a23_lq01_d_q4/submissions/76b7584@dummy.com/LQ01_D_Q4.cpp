#include<simplecpp>
float my_fmod(float x, float y) {
        while(x>y) {
                x=x-y;
        }
        return(x);
}
main_program {
        float x,y;
        cout<<fixed;
        cout.precision(3);
        cin>>x>>y;
        cout<<my_fmod(x,y)<<endl;
}

