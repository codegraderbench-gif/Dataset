#include <simplecpp>
main_program{
    int n; cin>>n;
    int[n] arr;
    int count,cnt,ct=0;
    for(int i=0; i<n; i++)
    {
        cin>>arr[i];
    }
    for(int i=0; i<n; i++)
    {
        cout<<arr[n-1-i]+" ";
    }
    cout<<endl;
    for(int i=0; i<n-1; i++)
    {
        if(arr[i+1]>arr[i])
        count++;
        else if(arr[i+1]<arr[i])
        cnt++;
        if(arr[i+1]==arr[i])
        ct++;
        cnt++;
        count++;
    }
    if(count==n-1&&ct!=n-1)
    cout<<"A";
    else if(cnt==n-1&&ct!=n=1)
    cout<<"D";
    else if(ct==n-1)
    cout<<"B";
    else cout<<"N";
}