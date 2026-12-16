#include <iostream>
using namespace std;

class BankAcc {
private:
  int value;
  string name;

public:
  BankAcc(const int value_ = 0, const string name_ = "default") {
    this->value = value_;
    this->name = name_;
    cout<< name << " Contructor calisti "<< endl;
  }
  ~BankAcc() { cout << name <<" Destructor called"<<endl; }
  void print(void) const { cout << name << " : " << value << endl; }
  int getValue(void) const { return value; }
  string getName(void) const { return name; }
  void setValue(const int value_) {

    if (value_ > 0)
      this->value = value_;
  }
  void setName(const string name_) { this->name = name_; }
  BankAcc operator+(int rhs) {
    BankAcc temp(0, "newaccount");
    temp.value = this->value + rhs;
    return temp;
  }
};

class DepositBankAcc : public BankAcc {
private:
  int deposit_day;

public:
  DepositBankAcc() { cout << getName() <<" Türetilmiş sınıfın cstor" << endl; }
  ~DepositBankAcc() { cout << getName() <<" Türetilmiş sınıfın destructoru" << endl; }
};

int main() {
  /*
    BankAcc zafer;
    BankAcc ikra(300,"ikranın hesabı");

    BankAcc *ahmet=new BankAcc();
    BankAcc *elif=new BankAcc(100,"elifin hesabı");
    ahmet->setName("ahmetin hesabı");
    ahmet->setValue(200);
     zafer.setName("Zaferin hesabı");
     zafer.setValue(150);
    cout<<ikra.getName()<< ": " <<ikra.getValue()<<endl;
    ikra=ikra+200;
    cout<<ikra.getName()<< ": " <<ikra.getValue()<<endl;
    */
  "https://codeshare.io/5zmJBD";

  DepositBankAcc *akbank1 = new DepositBankAcc();
  akbank1->print();
  
  //delete akbank1;
  DepositBankAcc ziraat;
  ziraat.print();
  cout<<__cplusplus;

  
}