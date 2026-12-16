#include <iostream>
using namespace std;

class Time{
public:
  Time(int h=0, int m=0, int s=0){
    setTime(h,m,s);
    cout<<"Time class const"<<endl;
  }
  ~Time(){
    cout<<"Time class dstr"<<endl;
  }
  void setTime(int h, int m, int s){
    if(h>=24)hour=h%24;
    else{hour=h;}
    if(m>=60){
      min=m%60;
      hour=hour+1;
    }
    else{min=m;}
    if(s>=60){
      sec=s%60;
      min=min+1;
    }
    else{sec=s;}
  }
  int getHour(){return hour;}
  int getMin(){return min;}
  int getSec(){return sec;}
  void printTime(){
    cout<<"The time is "<<hour<<" : "<< min<<" : "<<sec<<endl;
  }
private:
  int hour;
  int min;
  int sec;
};



class Date{
  private:
    int day, year;
    string month;
  public:
   Date(int d=0, string m=" ", int y=0){
     setDate(d,m,y);
     cout<<"Date constructor"<<endl;
   }
  ~Date(){
    cout<<"date destructor called"<<endl;
  }
  void setDate(int d, string m, int y){
    this->day=d;
    this->month=m;
    this->year=y;
  }
  int getDay(){return day;}
  string getMonth(){return month;}
  int getYear(){return year;}
  void printDate(){
    cout<<"The date is "<<day<<" "<<month<<" "<<year<<endl;
  }
};



class Event{
  private:
    string name;
    Time eventTime;
    Date eventDate;
  public:
    Event(int h=0, int m=0, int s=0, int d=1, string mon="January", int y=2000, string n="NoName"): eventTime(h,m,s), eventDate(d, mon, y), name(n){
      cout<<"Event constructor called"<<endl;
    }
    ~Event(){
      cout<<"Even class destructor"<<endl;
    } 
  void setName(string n){
    name=n;
  }
  string getName(){
    return name;
  }
};


 class Concert: public Event{
   public:
     Concert(int h=0, int m=0, int s=0, int d=1, string mon="January", int y=2000, string n="NoName", string sing="Nobody"): Event(h,m,s,d,mon,y,n), singer(sing){
       cout<<"Concert constructor called"<<endl;
     }
     ~Concert(){
       cout<<"Concert destructor called"<<endl;
     }
   void setSinger(string sing){
     singer=sing;
   }
   string getSinger(){
     return singer;
   }
   void printConcert(){
     cout<<singer<<" will be on "<<endl;
   }
   private:
      string singer;
 };


int main() {
  Time t1(28,46,79);
  t1.printTime();
  Concert c1(28,46,79);
  
}
