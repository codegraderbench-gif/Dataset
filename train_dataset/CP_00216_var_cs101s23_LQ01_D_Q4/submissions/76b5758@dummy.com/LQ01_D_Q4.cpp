#include<simplecpp>
bool isleap(int y){
	if(y%400==0){
		return true;
	}
	else if(y%100!=0&&y%4==0){
		return true;
	}
	else{
		return false;
	}
	}


main_program{
int year,pehladin;
cin>>year>>pehladin;
int month=1;
int current_sunday = 8-pehladin;

cout<<"Month 1:";
while (true){
	if (month==1){
		if(current_sunday>31){
			month+=1;
			current_sunday= current_sunday-31;
			cout<<endl;
			break;
			}
		else{
			cout<<" "<<current_sunday;
			current_sunday +=7;
			}
	
		}
}
cout<<"Month 2:";
while (true){
	if (month==2){
		if(current_sunday>29&&isleap(year)){
			month+=1;
			current_sunday= current_sunday-29;
			cout<<endl;
			break;
			}
		else if(current_sunday>28&&!isleap(year)){
			month+=1;
			current_sunday= current_sunday-28;
			cout<<endl;
			break;
			}
		else{
			cout<<" "<<current_sunday;
			current_sunday +=7;
			}
	
		}
}
cout<<"Month 3:";
while (true){
	if (month==3){
		if(current_sunday>31){
			month+=1;
			current_sunday= current_sunday-31;
			cout<<endl;
			break;
			}
		else{
			cout<<" "<<current_sunday;
			current_sunday +=7;
			}
	
		}
}
cout<<"Month 4:";
while (true){
	if (month==4){
		if(current_sunday>30){
			month+=1;
			current_sunday= current_sunday-30;
			cout<<endl;
			break;
			}
		else{
			cout<<" "<<current_sunday;
			current_sunday +=7;
			}
	
		}
}
cout<<"Month 5:";
while (true){
	if (month==5){
		if(current_sunday>31){
			month+=1;
			current_sunday= current_sunday-31;
			cout<<endl;
			break;
			}
		else{
			cout<<" "<<current_sunday;
			current_sunday +=7;
			}
	
		}
}
cout<<"Month 6:";
while (true){
	if (month==6){
		if(current_sunday>30){
			month+=1;
			current_sunday= current_sunday-30;
			cout<<endl;
			break;
			}
		else{
			cout<<" "<<current_sunday;
			current_sunday +=7;
			}
	
		}
}
cout<<"Month 7:";
while (true){
	if (month==7){
		if(current_sunday>31){
			month+=1;
			current_sunday= current_sunday-31;
			cout<<endl;
			break;
			}
		else{
			cout<<" "<<current_sunday;
			current_sunday +=7;
			}
	
		}
}
cout<<"Month 8:";
while (true){
	if (month==8){
		if(current_sunday>31){
			month+=1;
			current_sunday= current_sunday-31;
			cout<<endl;
			break;
			}
		else{
			cout<<" "<<current_sunday;
			current_sunday +=7;
			}
	
		}
}
cout<<"Month 9:";
while (true){
	if (month==9){
		if(current_sunday>30){
			month+=1;
			current_sunday= current_sunday-30;
			cout<<endl;
			break;
			}
		else{
			cout<<" "<<current_sunday;
			current_sunday +=7;
			}
	
		}
}
cout<<"Month 10:";
while (true){
	if (month==10){
		if(current_sunday>31){
			month+=1;
			current_sunday= current_sunday-31;
			cout<<endl;
			break;
			}
		else{
			cout<<" "<<current_sunday;
			current_sunday +=7;
			}
	
		}
}
cout<<"Month 11:";
while (true){
	if (month==11){
		if(current_sunday>30){
			month+=1;
			current_sunday= current_sunday-30;
			cout<<endl;
			break;
			}
		else{
			cout<<" "<<current_sunday;
			current_sunday +=7;
			}
	
		}
}
cout<<"Month 12:";
while (true){
	if (month==12){
		if(current_sunday>31){
			month+=1;
			current_sunday= current_sunday-31;
			cout<<endl;
			break;
			}
		else{
			cout<<" "<<current_sunday;
			current_sunday +=7;
			}
	
		}
}


}
