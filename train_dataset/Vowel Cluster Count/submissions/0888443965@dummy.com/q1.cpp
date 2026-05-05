#include<simplecpp>
main_program{
    int n;
    cin>>n;
    int k=0;
    vector<char>nums(n);
    while(k<n){
        cin>>nums[k];
        k++;


    }
    for(int i=0;i<n-1;i++){
        if(nums[i]=='a'||nums[i]=='e'||nums[i]=='i'||nums[i]=='o'||nums[i]=='u'){
            if(nums[i+1]!='a'&&nums[i+1]!='e'&&nums[i+1]!='i'&&nums[i+1]!='o'&&nums[i+1]!='u'){
                k++;
            }

        }
        else continue;

    }
      if(k%3!=0) cout<<k/3;
      else cout<<k/3-1;
}
