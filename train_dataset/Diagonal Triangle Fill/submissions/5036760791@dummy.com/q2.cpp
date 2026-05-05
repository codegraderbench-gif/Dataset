#include <simplecpp>
main_program{
        int n; cin>>n;
        int arr[100][100]= {0};
        int num=1;
        for(int start=0; start<n; start++){
                int r=0, c=start;
                while(r<n && c>=0){
                        if(c<n-r){
                                arr[r][c]=num++;
                        }
                        r++; c--;
                }
        }
        for(int i=0;i<n;i++){
                for(int j=0;j<n-i;j++){
                 if(arr[i][j] < 10) cout << ('0') << arr[i][j] << " ";
                 else cout << arr[i][j] << " ";
                }
                cout  << endl;
                }
        }
                                                                       
