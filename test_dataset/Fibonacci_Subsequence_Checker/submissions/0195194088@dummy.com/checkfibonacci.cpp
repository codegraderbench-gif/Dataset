#include <simplecpp>
main_program{

    int n;
    cin >> n;
    int k;
    int a =0;
    int b =1;
    bool flag =false;
    for(int i =0 ; i<n; i++){
        flag = false;
        cin >> k;
        while(b< 500){

        if(k == a ){
            flag = true;
            int temp =b; 
            b+=a;
            a =temp; 
            break;
    }

        else{
            flag = false;
            int temp =b;
            b+=a;
            a=temp;
            }

}
    }
if(flag) cout << "true";
else cout << "false";
}