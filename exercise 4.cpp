#include <iostream>
using  namespace std;
int main(){
    int num;
cout<<"enter an integer value between 5 and 10"<<endl;
while(true){
    cin>>num;
if(num>=5 && num<=10){
        break;
}else{
    cout<<"you entered"<< num <<",please enter a number between 5 and 10"<<endl;
}
}
cout<<"your input value("<<num<<") has been accepted"<<endl;
return 0;


}