#include <simplecpp>
main_program{
    int n,c=1;
    float time,min;
    cin>>n;
    for (int i =1;i<=n;i++){
        cin>>time;
        if (i==1){
            min = time;
        }
        else {
            if (time < min){
                c++;
                min = time;
            }
        }
    }
    cout<<c<<endl;
}