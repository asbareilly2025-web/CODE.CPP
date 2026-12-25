#include <bits/stdc++.h>
using namespace std;

class aiml
{
public:
 int sum(int a , int b)
 {
   return a+b;
 }
 int sum(int a , int b , int c)
 {
   return a*b*c;
 }
 
 int sun(int a , int b)
 {
   return a+b;
 }
};

int main (){
   aiml obj;
   cout<<obj.sum(7,6);
   return 0;
}