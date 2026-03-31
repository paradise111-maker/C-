#include<iostream>
using namespace std;

class Student{
  public:
  static int count;
  
  Student(){
      count++;
  }
  
};

class Account{
    int balance;
    static float roi;
  public:
  void setBalance(int b){
      balance = b;
  } 
  
  static void setRoi(float r){
      roi = r;
  }
  
  static float getRoi(){
      return roi;
  }
};

float Account:: roi = 3.5f;

int Student::count = 0;

int main(){
    Student s1;
    Student s2;
    Student s3;
    
    Account a1;
    a1.setRoi(4.5f);
    Account::setRoi(4.5f);
    
    cout<<Student::count;
}
