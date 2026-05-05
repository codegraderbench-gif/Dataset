include<simplecpp>
int noOfDays(int m){
        if( m==1||m==3||m==5||m==7||m==8||m==10||m==12){
                cout<<"31"<<endl;}
                else if(m==2){
                        cout<<"28"<<endl;}
                        else
                cout<<"30"<<endl;
                        return 0 ;
}
int oneWeekLater(int d, int m){
         noOfDays(m);
        cout<< d+7<<endl;
         return 0 ;
}
