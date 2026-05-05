#include <simplecpp>

struct person {
    char gender;
    char degree;
    int year;
};

person yy;

main_program{
cin>> yy.gender>>yy.degree>>yy.year;



if (yy.gender == 'F'){
if (yy.degree == 'B'){cout<<"H1";};
if (yy.degree == 'M'){cout<<"H2";};
};

if (yy.gender == 'M'){
if(yy.degree == 'M'){cout<<"H5";};

if(yy.degree == 'B'){
  if(yy.year == 1 || yy.year == 2){cout<<"H3";};
  if(yy.year == 3 || yy.year == 4){cout<<"H4";};
}


}
}