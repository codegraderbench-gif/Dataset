#include<iostream>
#include<map>
#include<vector>
using std::cin;
using std::cout;
using std::endl;
using std::string;



int main(){
        std::vector<int> vec;
        int a,b;
        cin >> b;
        for(int i=0;i<b;i++){
                cin>>a;
                vec.push_back(a);
        }
        for(int i=vec.size()-1;i>=0;i--) cout << vec[i] << " ";
        cout << endl;
        for(int i=1;i<vec.size()-1;i++){
                if((vec[i]>vec[i-1])&&(vec[i]>vec[i+1])){
                        cout << i;
                        break;
                }
        }


}
