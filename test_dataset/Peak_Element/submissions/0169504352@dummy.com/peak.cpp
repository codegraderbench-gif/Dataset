            #include <iostream>
            #include <vector>
            using namespace std;

            int main(){
                int n;
                cin>>n;
                vector<int>V={};
                for(int i=0;i<n;i++){
                    int x;
                    cin>>x;
                    V.push_back(x);
                }
                for(int i=n-1;i>=0;i--){
                    cout<<V[i]<<" ";
                }
                int peak=0;
                int peak_index;
                int count;
                for(int x: V){
                    if(x>peak){peak=x; peak_index=count;}
                    count++;
                }
                cout<<endl<<peak_index;
            }