#include<simplecpp>
main_program{
    float high=100;
    int n;
    int record=0;
    float time;
    int i=0;
    cout<<"enter the number of records: "<<endl;
    cin>> n;
    while(i<n){
        cout<<"enter the time: "<<endl;
        cin>>time;
        if(time<high){
            record++;
            high=time;
        }
        i++;
    }
    cout<<"the number of world records are: "<<record<<endl;


}
