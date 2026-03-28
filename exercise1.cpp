#include <iostream>
using namespace std;
int main(){
int daysUntilExpiration=rand()%12;
cout<<daysUntilExpiration<<endl;
if(daysUntilExpiration <= 10){
    cout<<"your subscription will expire soon,RENEW NOW!"<<endl;
}
else if(daysUntilExpiration<=5){
    cout<<"Your subscription expires in value of daysUntilExpirationdaysRenew now and save 10%!" <<endl;
}
else if(daysUntilExpiration==1){
    cout<<"Your subscription expires within a day! Renew now and save 20%!"<<endl;
}
else if(daysUntilExpiration>0){
    cout<<"Your subscription has expired"<<endl;
}
else if(daysUntilExpiration>10){
    cout<<"You have an active subscription."<<endl;
}

}

