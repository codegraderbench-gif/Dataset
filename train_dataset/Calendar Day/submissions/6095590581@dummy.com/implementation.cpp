#include <simplecpp>

int noOfDays(int m) {
	int &&days = 0;
	if (m == 1) {
		days += 31;}
	else if (m == 2) {
		days += 28;}
	else if (m == 3) {
		days += 31;}
	else if (m == 4) {
		days += 30;}
	else if (m == 5) {
		days += 31;}
	else if (m == 6) {
		days += 30;}
	else if (m == 7) {
		days += 31;}
	else if (m == 8) {
		days += 31;}
	else if (m == 9) {
		days += 30;}
	else if (m == 10) {
		days += 31;}
	else if (m == 11) {
		days += 30;}
	else if (m == 12) {
		days += 31;}
	return days;
}

int oneWeekLater(int d, int m) {
	int Days = 0; int date = 0;
	Days += noOfDays(m);
	if (Days == 28){
		if (d < 22){
			date = d + 7;}
		else {
			date = d - 21;}}
	else if (Days == 30) {
		if (d < 24){
			date = d + 7;}
		else {
			date = d - 23;}}
	else {
		if (d < 25){
			date = d + 7;}
		else {
			date = d - 24;}}
	return date;
}

