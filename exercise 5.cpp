#include <iostream>
using namespace std;
double AreaOfSquare(double side){
    return side*side;
}
double AreaOfRectangle(double length,double width){
    return length*width;
}
double AreaOfTriangle(double base,double height){
   return 0.5*base*height; 
}
int main(){
    double side,base,height,width,length;
    int choice;
    cout<<"please select the area of the shape to calculate"<<endl;
    cout<<"1. square"<<endl;
    cout<<"2. rectangle"<<endl;
    cout<<"3. triangle"<<endl;
    cout<<"4. quit program"<<endl;
    cout<<"enter selection"<<endl;
    cin>>choice;
if (choice==1){
    cout<<"enter the side"<<endl;
    cin>>side;
    cout<<AreaOfSquare(side)<<endl;
}
else if(choice==2){
    cout<<"enter length"<<endl;
    cin>>length;
    cout<<"enter width"<<endl;
    cin>>width;
    cout<<AreaOfRectangle(length,width)<<endl;
}
else if(choice==3){
    cout<<"enter base"<<endl;
    cin>>base;
    cout<<"enter height"<<endl;
    cin>>height;
    cout<<AreaOfTriangle(base,height)<<endl;
}
else if(choice==4){
    cout<<"exiting the program"<<endl;
}
else{
    cout<<"your input was valid.Run the program again"<<endl;
}
return 0;
}