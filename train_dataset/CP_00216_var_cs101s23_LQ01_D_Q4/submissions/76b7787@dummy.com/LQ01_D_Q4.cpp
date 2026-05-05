#include<simplecpp>
main_program{
	int N,d;
	cin>>N>>d;
	
	int feb;

	if (N%400 == 0){
		feb = 29;
	}
	else if ((N%400 != 0) && (N%100 == 0)){
		feb = 28;
	}
	else{
		if (N%4 == 0){
			feb = 29;
		}
		else{
			feb = 28;
		}
	}
		
	int k = 8 - d;
	cout<<"Month 1: ";
	while(k<=31){
		cout<<k<<" ";
		k = k+7;
	}
	cout<<endl;
	k =k - 31;
        cout<<"Month 2: ";
        while(k<=feb){
                cout<<k<<" ";
                k = k+7;
	}
	cout<<endl;

	k =k - feb;
        cout<<"Month 3: ";
        while(k<=31){
                cout<<k<<" ";
                k = k+7;
        }
        cout<<endl;

	k =k - 31;
        cout<<"Month 4: ";
        while(k<=30){
                cout<<k<<" ";
                k = k+7;
        }
        cout<<endl;

	k =k - 30;
        cout<<"Month 5: ";
        while(k<=31){
                cout<<k<<" ";
                k = k+7;
        }
        cout<<endl;

	k =k - 31;
        cout<<"Month 6: ";
        while(k<=30){
                cout<<k<<" ";
                k = k+7;
        }
        cout<<endl;

	k =k - 30;
        cout<<"Month 7: ";
        while(k<=31){
                cout<<k<<" ";
                k = k+7;
        }
        cout<<endl;

	k =k - 31;
        cout<<"Month 8: ";
        while(k<=31){
                cout<<k<<" ";
                k = k+7;
        }
        cout<<endl;

	k =k - 31;
        cout<<"Month 9: ";
        while(k<=30){
                cout<<k<<" ";
                k = k+7;
        }
        cout<<endl;

	k =k - 30;
        cout<<"Month 10: ";
        while(k<=31){
                cout<<k<<" ";
                k = k+7;
        }
        cout<<endl;

	k =k - 31;
        cout<<"Month 11: ";
        while(k<=30){
                cout<<k<<" ";
                k = k+7;
        }
        cout<<endl;

	k =k - 30;
        cout<<"Month 12: ";
        while(k<=31){
                cout<<k<<" ";
                k = k+7;
        }
       
}
		
