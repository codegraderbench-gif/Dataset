#include<simplecpp>
main_program{
    int n,i=1,j=1,sum=1;
    cin >> n;
    for(int i=1;i<=n;i++){
        int a=sum;
        j=i;
        while(j<=n){
            if(a<10){
                cout << "0" << a << " ";
            }
            else    cout << a << " ";
            a=a+j;
            j++;
        }
        sum=sum+(i+1);
        cout << endl;
    }
}