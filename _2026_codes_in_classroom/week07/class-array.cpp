#include<iostream>
using namespace std;

class Student {
  private:
    string name;
    int grade;
  public:
    Student(string name_ = "Noname",int grade_ = 0):name(name_),grade(grade_) {}
    int getGrade() const {
      return grade;
    }
    string getName() const { return name;}
    void setGrade(const int grade_){
      if(grade_< 0) grade = 0;
      if (grade_ >100) grade = 100;
      grade = grade_;
    }
};

double printClassroomAvg(Student cls[], int count){
  "https://meet.google.com/meet/hfy-gfko-qae";
  "https://codeshare.io/5OyknN";
  int sum = 0;
  for(int i=0;i<count;i++){
    sum += cls[i].getGrade();
  }
  double avg = (double)sum/count;
  cout<<"Avg: "<<avg<<endl;
  return sum/count;
}

void printStudent(Student std){
  cout<<"Size:"<<sizeof(std)<<endl;
  cout<<"Name   : "<<std.getName()<<endl;
  cout<<"Grade  : "<<std.getGrade()<<endl;
}
void printStudent2(Student *std){
  cout<<"Size:"<<sizeof(std)<<endl;
  cout<<"Name   : "<<std->getName()<<endl;
  cout<<"Grade  : "<<std->getGrade()<<endl;
}
void printStudent3(const Student &std){
  //std.setGrade(1000);
  cout<<"Size:"<<sizeof(std)<<endl;
  cout<<"Name   : "<<std.getName()<<endl;
  cout<<"Grade  : "<<std.getGrade()<<endl;
}

int main(){
  Student s1("Zafer", 45);
  Student classroom[5] = {
    Student("Kutay", 30),
    Student("Ahmet",25),
    Student("Christy", 50),
    Student(),
    Student()  
  };
  classroom[3] = s1;
  printClassroomAvg(classroom, 4);
  printStudent(s1);
  printStudent2(&s1);
  printStudent3(s1);

  Student *c2 = new Student[10];
  Student *s2 = new Student("Ahmet",58); 
  return 0;
}