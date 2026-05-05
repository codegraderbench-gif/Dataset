#include<simplecpp>
main_program{
    int counter =0,n;
    cin >> n;
    float num1,num2 = 100.0;
    for(int i = 1;i <= n;i++){
        cin >> num1;
        if(num1 < num2){
            counter = counter + 1;
            num2 = num1;
        }
    }
    cout << counter << endl;
}