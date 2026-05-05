#include<simplecpp>
main_program{
        int n;
        cin >> n;
        for(int i=1;i<=n;i++){
                int count=1;
                for(int j=1;j<=n;j++){
                        if(j<=(i-1)){
                                cout << " ";
                                continue;
                        }
                        else if(j>(i-1) && count==1){
                                cout << "O";
                                count=0;
                        }
                        else if(count==0){
                                cout << "X";
                                count=1;
                        }
                }
                cout << endl;
        }
}
