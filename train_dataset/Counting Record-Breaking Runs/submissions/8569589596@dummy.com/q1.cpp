#include<simplecpp>
main_program{
    int n; double t, temp=15.1;
    int i=0;
    cin >> n;
    repeat(n){
        cin >> t;
        if(t<temp)
        {i++;
        temp =t;}

        
    }
    cout << i;
}