#include<simplecpp>
main_program{
    int n,k=1;
    float t1;
    cin >> n;
    cin >> t1;
    repeat(n-1){
        float t;
        cin >> t;
        if (t1 >t){
            k=k+1;
            t1=t;}
            else k=k;

        }

    cout << k;
}
