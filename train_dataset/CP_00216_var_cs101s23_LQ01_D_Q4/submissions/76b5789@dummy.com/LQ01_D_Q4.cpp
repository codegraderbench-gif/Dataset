#include<simplecpp>
main_program{
	int N,d;
	cin>>N>>d;
	bool leap=false;
	if(N%100==0){
		if(N%400==0)
			leap =true;
		else
			leap =false;}
	else if(N%100!=0){
		if(N%4==0)
			leap=true;
	}
	else{
	    leap=false;
	}

	int sun;
	if(leap){
	 	sun=8-d;
		int jan=31;
		cout<<"Month 1: ";
		while(sun<=jan){
			cout<<sun<<" ";
			sun=sun+7;
		}
		cout<<"\n";
		sun=sun-7;
		sun=7-(31-sun);
		cout<<"Month 2 : ";
		while(sun<=29){
			cout<<sun<<" ";
			sun=sun+7;
		}
		cout<<endl;
		sun=sun-7;
		sun=7-(29-sun);
		cout<<"Month 3 : ";
		while(sun<=31){
                        cout<<sun<<" ";
			sun=sun+7;
		}
		cout<<endl;
		sun=sun-7;
		sun=7-(31-sun);
		cout<<"Month 4 : ";
		while(sun<=30){
			cout<<sun<<" ";
			sun=sun+7;
		}
		cout<<endl;
		sun=sun-7;
		sun=7-(30-sun);
		cout<<"Month 5 : ";
		while(sun<=31){
			cout<<sun<<" ";
			sun=sun+7;
		}
		cout<<endl;
		sun=sun-7;
		sun=7-(31-sun);
		cout<<"Month 6 : ";
		while(sun<=30){
			cout<<sun<<" ";
			sun=sun+7;
		}
		cout<<endl;
		sun=sun-7;
		sun=7-(30-sun);
		cout<<"Month 7 : ";
		while(sun<=31){
			cout<<sun<<" ";
         			sun=sun+7;}
                cout<<endl;
		sun=sun-7;
		sun=7-(31-sun);
		cout<<"Month 8 : ";
		while(sun<=31){
			cout<<sun<<" ";
			sun=sun+7;
		}
		cout<<endl;
		sun=sun-7;
		sun=7-(31-sun);
		cout<<"Month 9 : ";
		while(sun<=30){
			cout<<sun<<" ";
			sun=sun+7;
		}
		cout<<endl;
		sun=sun-7;
		sun=7-(30-sun);
		cout<<"Month 10 : ";
		while(sun<=31){
			cout<<sun<<" ";
			sun=sun+7;
		}
		cout<<endl;
		sun=sun-7;
		sun=7-(31-sun);
		cout<<"Month 11: ";
		while(sun<=30){
			cout<<sun<<" ";
			sun=sun+7;
		}
		cout<<endl;
		sun=sun-7;
		sun=7-(30-sun);
		cout<<"Month 12: ";
		while(sun<=31){
			cout<<sun<<" ";
			sun=sun+7;
		}
	}


		else{
                 sun=8-d;
		 cout<<"Month 1 : ";
		 while(sun<=31){
			 cout<<sun<<" ";
			 sun=sun+7;
		 }
		 cout<<endl;
		 sun=sun-7;
		 sun=7-(31-sun);
		 cout<<"Month 2 : ";
		 while(sun<=28){
			 cout<<sun<<" ";
			 sun=sun+7;
		 }
		 
		 cout<<endl;
		 sun=sun-7;
		 sun=7-(28-sun);
		 cout<<"Month 3 : ";
		 while(sun<=31){
			 cout<<sun<<" ";
			 sun=sun+7;
		 }
		 cout<<endl;
		 sun=sun-7;
		 sun=7-(31-sun);
		 cout<<"Month 4 : ";
		 while(sun<=30){
			 cout<<sun<<" ";
			 sun=sun+7;}
	         cout<<endl;
		 sun=sun-7;
		 sun=7-(30-sun);
		 cout<<"Month 5 : ";
		 while(sun<=31){
			 cout<<sun<<" ";
			 sun=sun+7;}
		 cout<<endl;
		 sun=sun-7;
		 sun=7-(31-sun);
		 cout<<"Month 6 : ";
		 while(sun<=30){
			 cout<<sun<<" ";
			 sun=sun+7;
		 }
		 cout<<endl;
		 sun=sun-7;
		 sun=7-(30-sun);
		 cout<<"Month 7 : ";
		 while(sun<=31){
			 cout<<sun<<" ";
			 sun=sun+7;
		 }
		 cout<<endl;
		 sun=sun-7;
		 sun=7-(31-sun);
		 cout<<"Month 8 : ";
		 while(sun<=31){
			 cout<<sun<<" ";
			 sun=sun+7;
		 }
		
		 cout<<endl;
		 sun=sun-7;
		 sun=7-(31-sun);
		 cout<<"Month 9 : ";
		 while(sun<=30){
			 cout<<sun<<" ";
			 sun=sun+7;
		 }
		 cout<<endl;
		 sun=sun-7;
		 sun=7-(30-sun);
		 cout<<"Month 10 : ";
		 while(sun<=31){
			 cout<<sun<<" ";
			 sun=sun+7;
		 }
		 cout<<endl;
		 sun=sun-7;
		 sun=7-(31-sun);
		 cout<<"Month 11 : ";
		 while(sun<=30){
			 cout<<sun<<" ";
			 sun=sun+7;
		 }
		 cout<<endl;
		 sun=sun-7;
		 sun=7-(30-sun);
		 cout<<"Month 12 : ";
		 while(sun<=31){
			 cout<<sun<<" ";
			 sun=sun+7;
		 }
		}
}



				

  
                    

    
		

