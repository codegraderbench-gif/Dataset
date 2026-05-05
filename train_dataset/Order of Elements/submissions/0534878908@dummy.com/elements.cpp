#include<iostream>
using namespace std;
int main() {
    int n;
    cin >> n;
    int nums[n];
    for(int i=0;i<n;i++) {
        cin >> nums[i];

    }
    int numsans[n];
    for(int i=0;i<n;i++) {
        numsans[i]=nums[n-i-1];
    }
   

                
                

            
            int check =0;
            int j=1;
            for(int i=0;i<n;i++) {
             check = numsans[i]-numsans[j];
             j++;   

                }
                for(int i=0;i<n;i++) {
                    cout << numsans[i];
                }
                if(check==0) 
                cout << "B";
                
                
            }
        

    
