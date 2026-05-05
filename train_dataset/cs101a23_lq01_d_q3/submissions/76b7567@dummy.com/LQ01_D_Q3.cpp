#include<simplecpp>
main_program
{
	float a;
       float b;
       float c;
       float d;
       char command;
       cin>>a>>b>>c>>d;

       cin>>command;


      // char k ='i';
      // int m,n;
      // m=a+k*b;
      // n=c+k*d;
      
     //  cin>>m>>n;

      if(command=='S')
      {
     cout<<fixed;
     cout.precision(3);



    // cout<<a*c<<" "<<b*d<<"M"<<endl;
    // cout<<a/c<<" "<<b/d<<"D"<<endl;
     cout<<(a-c)<<" "<<(b-d)<<endl;
   

}

else if (command=='M'){
	 cout<<fixed;
     cout.precision(3);


	 cout<<(a*c)-(b*d)<<" "<<(b*c)+(a*d)<<endl;
}
   else if (command=='D'){
	            cout<<fixed;
     cout.precision(3);


 cout<<((a*c)+(b*d))/((pow(c,2))+(pow(d,2)))<<" "<<((b*c)-(a*d))/((pow(c,2))+(pow(d,2)))<<endl;
				 

}

 else{
           cout<<a+c<<" "<<b+d;
	   }
	   }

