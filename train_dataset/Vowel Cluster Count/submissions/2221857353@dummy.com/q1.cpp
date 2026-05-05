#include<simplecpp>
main_program{
        int n;
        cin >> n;
        int count=0;
        int d=0;
        for(int j=0; j<n; j++){
                char a;
                cin >> a;
                if(a=='a' || a=='e' || a=='i' || a=='o' || a=='u'){
                        if(d==0){
                                count++;
                                d=1;
                        }       
                }       
                else{
                        d=0;
                }       
        }       
        cout << count;
}  