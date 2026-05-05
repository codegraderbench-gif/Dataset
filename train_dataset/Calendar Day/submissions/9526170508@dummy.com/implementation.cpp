int noOfDays(int m) {
        int days;
        if (m == 1 || m == 3 || m == 5 || m == 7 || m == 8 || m == 10 || m == 12) {days = 31;}
        else if (m == 6 || m == 4 || m == 9 || m == 11) {days = 30;}
        else if (m == 2) {days = 28;}
return days;
}

int oneWeekLater(int d, int m) {
        d = d + 7;
        int r = noOfDays(m);
        if (d > r) {d = d - r;}
return d;
}
