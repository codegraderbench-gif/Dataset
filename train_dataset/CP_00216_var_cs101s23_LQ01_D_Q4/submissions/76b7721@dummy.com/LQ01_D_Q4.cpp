#include<simplecpp>
main_program{
int y,d,s;
cin>>y>>d;
if(y%4!=0||(y%100==0&&y%400!=0)){
	s=8-d;
	cout<<"Month 1:"<<" ";
		while(s<=31){
		cout<<s<<" ";
		s=s+7;	}
	cout<<endl<<"Month 2:"<<" ";
	s=s-31;
		while(s<=28){
		cout<<s<<" ";
		s=s+7;}
	cout<<endl<<"Month 3:"<<" ";
	s=s-28;
		while(s<=31){
                cout<<s<<" ";
                s=s+7;}
	 cout<<endl<<"Month 4:"<<" ";    
        s=s-31;
                while(s<=30){
                cout<<s<<" ";
                s=s+7;}
	 cout<<endl<<"Month 5:"<<" ";
        s=s-30;
                while(s<=31){
                cout<<s<<" ";
                s=s+7;}
	 cout<<endl<<"Month 6:"<<" ";
        s=s-31;
                while(s<=30){
                cout<<s<<" ";
                s=s+7;}
	 cout<<endl<<"Month 7:"<<" ";
        s=s-30;
                while(s<=31){
                cout<<s<<" ";
                s=s+7;}
	 cout<<endl<<"Month 8:"<<" ";
        s=s-31;
                while(s<=31){
                cout<<s<<" ";
                s=s+7;}
	 cout<<endl<<"Month 9:"<<" ";
        s=s-31;
                while(s<=30){
                cout<<s<<" ";
                s=s+7;}
	 cout<<endl<<"Month 10:"<<" ";
        s=s-30;
                while(s<=31){
                cout<<s<<" ";
                s=s+7;}
	 cout<<endl<<"Month 11:"<<" ";
        s=s-31;
                while(s<=30){
                cout<<s<<" ";
                s=s+7;}
	 cout<<endl<<"Month 12:"<<" ";
        s=s-30;
                while(s<=31){
                cout<<s<<" ";
                s=s+7;}
	 


}
else if((y%4==0&&y%100!=0)||(y%100==0&&y%400==0)){
		s=8-d;
        cout<<"Month 1:"<<" ";
                while(s<=31){
                cout<<s<<" ";
                s=s+7;  }
        cout<<endl<<"Month 2:"<<" ";
        s=s-31;
                while(s<=29){
                cout<<s<<" ";
                s=s+7;}
        cout<<endl<<"Month 3:"<<" ";
        s=s-29;
                while(s<=31){
                cout<<s<<" ";
                s=s+7;}
         cout<<endl<<"Month 4:"<<" ";
        s=s-31;
                while(s<=30){
                cout<<s<<" ";
                s=s+7;}
         cout<<endl<<"Month 5:"<<" ";
        s=s-30;
                while(s<=31){
                cout<<s<<" ";
                s=s+7;}
         cout<<endl<<"Month 6:"<<" ";
        s=s-31;
                while(s<=30){
                cout<<s<<" ";
                s=s+7;}
         cout<<endl<<"Month 7:"<<" ";
        s=s-30;
                while(s<=31){
                cout<<s<<" ";
                s=s+7;}
         cout<<endl<<"Month 8:"<<" ";
        s=s-31;
                while(s<=31){
                cout<<s<<" ";
                s=s+7;}
         cout<<endl<<"Month 9:"<<" ";
        s=s-31;
                while(s<=30){
                cout<<s<<" ";
                s=s+7;}
		
	cout<<endl<<"Month 10:"<<" ";
        s=s-30;
                while(s<=31){
                cout<<s<<" ";
                s=s+7;}
         cout<<endl<<"Month 11:"<<" ";
        s=s-31;
                while(s<=30){
                cout<<s<<" ";
                s=s+7;}
         cout<<endl<<"Month 12:"<<" ";
        s=s-30;
                while(s<=31){
                cout<<s<<" ";
                s=s+7;}

	
	}
	
	}
