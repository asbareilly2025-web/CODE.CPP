#include <bits/stdc++.h>
using namespace std;

class aiml{
  private:
  int balance= 100000;
  public:
  void deposit(int n){
    balance = balance + n ;
  }
  
  void display(){
    cout<<balance;
  }
};


int main() {
  int n;
  cin>>n;
  aiml obj;
  obj.deposit(n);
  obj.display();
return 0;
	 
	 
	 

}
