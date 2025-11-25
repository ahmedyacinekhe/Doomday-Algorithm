#include <iostream>

using namespace std;

int Kabissayear (int year){
    if ((year%100)==0) return 0;
    else if ((year%4)==0) return 1;
    else return 0;
}
int doomday (int year){
    int year_rest, doom_day;
    year_rest = year%400;
        switch (year_rest){
        case 0 ... 99:
            doom_day=5;
            break;
        case 100 ... 199:
            doom_day=3;
            break;
        case 200 ... 299:
            doom_day=1;
            break;
        case 300 ... 399:
            doom_day=6;
            break;
        }
    year_rest=year_rest%100;
    year_rest=year_rest+(year_rest/4);
    return ((doom_day+(year_rest%7))%7);
    }
int dayinmonth(int month, int day, int year,int dday){
    int doom_day;
    switch (month){
        case 1:
        doom_day=3;
        break;
         case 2:
        if (Kabissayear(year)==1)doom_day=1;
        else doom_day=7;
        break;
         case 3:
        doom_day=7;
        break;
         case 4:
        doom_day=4;
        break;
         case 5:
        doom_day=2;
        break;
         case 6:
        doom_day=6;
        break;
         case 7:
        doom_day=4;
        break;
         case 8:
        doom_day=1;
        break;
         case 9:
        doom_day=5;
        break;
         case 10:
        doom_day=3;
        break;
         case 11:
        doom_day=7;
        break;
         case 12:
        doom_day=5;
        break;
    }
        return ((dday+(day-doom_day)%7)%7);
}
void dayname(int finalday){
    switch (finalday) {
      case 4:
        cout << "Monday";
        break;
      case 5:
        cout << "Tuesday";
        break;
      case 6:
        cout << "Wednesday";
        break;
      case 0:
        cout << "Thursday";
        break;
      case 1:
        cout << "Friday";
        break;
      case 2:
        cout << "Saturday";
        break;
      case 3:
        cout << "Sunday";
        break;
    }
    cout << endl;
}

int main()
{
    //Vars declaration
    int day, month , year , F;
    char y;
    start :
    //Day correction
        do{
            cout << "Day: " << endl;
            cin >> day;
            if (day<=0 || day>31){
                cout << "Either you're a stupid or you think that I'm a stupid!" << endl;
            }
        }while (day<=0 || day>31);
        //Month correction
        do{
        cout << "Month: " << endl;
        cin >> month;
        if (month>12 || month<=0){
                cout << "Either you're a stupid or you think that I'm a stupid!" << endl;
            }else if (((month==4 || month==6 || month==9 || month==11) && day>30) || (month==2 && day>29)){
                cout << "I really think you're stupid, go and check the calendar, to see if this date exists." << endl;
        }
        }while (month>12 || month<=0 || ((month==4 || month==6 || month==9 || month==11) && day>30) || (month==2 && day>29));


        cout << "Year: " << endl;
        cin >> year;
        //year check
        if (Kabissayear(year)==0 && month==2){
            if (day>28){
                cout << "I really think you're stupid, go and check the calendar, to see if this date exists." << endl;
            }
        }else if (month==2){
            if (day>29){
                cout << "I really think you're stupid, go and check the calendar, to see if this date exists." << endl;
            }
        else if (month==1){
            F=F-1;
        }
        }while (Kabissayear(year)==0 && month==2 && day>28);
        if(Kabissayear(year)==1 && month==1){F=dayinmonth(month,day,year,doomday(year))-1;}else F=dayinmonth(month,day,year,doomday(year));
    if (F<0) {do{
            F=F+7;
            }while (F<0);
            dayname (F);
            }else{
                dayname(F);
            }
    cout << "If you want to enter another date press y" << endl;
    cin >>y;
    if(y=='y'){system("cls");goto start;}
    return 0;
}
