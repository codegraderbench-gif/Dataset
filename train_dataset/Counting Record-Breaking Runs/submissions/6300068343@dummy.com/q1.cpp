#include<simplecpp>
main_program{
        int n;
        cin >> n;
        float a;
        cin>>a;
        float prevRec= a;
        int noRec=1;
        for(int i=1;i<n;i++){
                cin >> a;
                if(a<prevRec){
                        noRec++;
                        prevRec=a;
                }}
        cout<< noRec;

}
       