#include <iostream>
using namespace std;
int main(){
int daysUntilExpiration=rand()%12;
cout<<daysUntilExpiration<<endl;
switch(daysUntilExpiration){
case 10:
    cout<<"your subscription will expire soon,RENEW NOW!"<<endl;
break;
case 5:
    cout<<"Your subscription expires in value of daysUntilExpirationdaysRenew now and save 10%!" <<endl;
break;
case 1:
cout<<"Your subscription expires within a day! Renew now and save 20%!"<<endl;
break;
case 0:
    cout<<"Your subscription has expired"<<endl;
    break;
default:
    cout<<"You have an active subscription."<<endl;
    break;
}
}



