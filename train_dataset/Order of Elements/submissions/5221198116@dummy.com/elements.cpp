#include<iostream>
using namespace std;
int main() {
    int n;cin>>n;

    int nums[n];

    for(int i=0;i<n;i++){
        cin>>nums[i];
    }
    int nums2[n];

    for(int i=0;i<n;i++) {
        nums2[i]=nums[n-1-i];

    }
    for (int i=0;i<n;i++) {
        cout<<nums2[i]<<" ";
    }
    cout<<" "<<endl;
    bool asc=true;
    bool dsc=true;
    bool same=true;

     for(int i=0;i<n-1;i++){
        if(nums2[i]!=nums2[i+1]) {
            same=false;
            break;
        }
     }  
     if(same) { cout<<"B"<<endl;}

     else {
    

        for(int i=0;i<n-1;i++) {
           if (nums2[i]>nums2[i+1]) {
            asc=false; 
            
           }
           if (nums2[i]<nums2[i+1]) {
            dsc=false;

           }
           if (nums2[i]!=nums2[i+1]) {
            same=false;
           }
           

           }
           if(asc) { cout<<"D"<<endl;}
           if(dsc) { cout<<"A"<<endl;}
           if(same) { cout<<"B"<<endl;}
           if(asc==false && dsc==false && same==false ) {
            cout<<"N"<<endl;
           }
     }





    


    return 0;

    
}