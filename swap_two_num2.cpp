#include<iostream>
using namespace std;
int main(){
   int x;
   cout<<"Enter a x : ";
   cin>>x;
    int y;
   cout<<"Enter a y : ";
   cin>>y;
   cout<<x<<" "<<y<<endl;
   x = x+y;
   y = x-y;
   x = x-y;
   cout<<x<<" "<<y<<endl;
}