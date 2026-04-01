#include <iostream>
void TransferM(double &TranAmt,double &Balance,double &SaveAmt){
std::string TrOpt;
double *tran = &TranAmt;
std::cout<<"Which account do you want to transfer to?";
std::cin>>TrOpt;
if(TrOpt == "Balance"){
std::cout<<"How much do you want to transfer from Savings to Balance?: ";
std::cin>>TranAmt;
if(*tran > Balance){
std::cout<<"No can do you dont have enough money";
}else{
Balance +=*tran;
SaveAmt -=*tran;
std::cout<<"You sent "<<*tran<<" to Balance";
}
}else if(TrOpt == "Savings"){
 std::cout<<"How much do you want to transfer from Balance to Savings?: ";
std::cin>>TranAmt;
if (*tran >SaveAmt){
std::cout<<"No can do You dont got the funds";
}else{
SaveAmt +=*tran;
Balance -=*tran;
std::cout<<"You sent "<<*tran<<" to Savings";
}}
};
void Balanceupd(std::string username,double &Balance){
std::cout<<username<<" Your total balance is "<<Balance;
};
void Saveupt(std::string username,double &SaveAmt){
std::cout<<username<<" Your total Savings is "<<SaveAmt;
};
void Deposit(std::string username,double &DepAmt, double &Balance, double &SaveAmt){
double *depAmount = &DepAmt;
std::string opt;
std::cout<<"Is this for Balance or Savings?: ";
std::cin>>opt;
if(opt == "Balance"){
 std::cout<<'\n'<<"How much do you want to deposit?: ";
std::cin>> DepAmt;
std::cout<<'\n'<<username<<" You have Deposited "<<*depAmount;
Balance +=*depAmount;
}
else if(opt =="Savings"){
 std::cout<<'\n'<<"How much do you want to deposit?: ";
std::cin>> DepAmt;
std::cout<<'\n'<<username<<" You have Deposited "<<*depAmount;
SaveAmt +=*depAmount;
}
};
void Withdrawl(std::string username, double &WithAmt, double &Balance, double &SaveAmt){
double *WithAmount = &WithAmt;
std::string opt;
std::cout<<"Is this for Balance or Savings?: ";
std::cin>>opt;
if(opt == "Balance"){
 std::cout<<"How much do you want to Withdrawl?: ";
std::cin>> WithAmt;

if(WithAmt > Balance){
std::cout<<'\n'<<username<<" You have Withdrawn " <<*WithAmount;
std::cout<<" But you dont have the funds for that lil bro so nah";
}else{
Balance -=*WithAmount;
std::cout<<'\n'<<username<<" You have Withdrawn " <<*WithAmount;
}
}
else if(opt =="Savings"){
 std::cout<<"How much do you want to Withdrawl?: ";
std::cin>> WithAmt;
if(WithAmt> SaveAmt){
std::cout<<'\n'<<username<<" You have Withdrawn " <<*WithAmount;
std::cout<<" But you dont have the funds for that lil bro so nah";
}else{
SaveAmt -=*WithAmount;
std::cout<<'\n'<<username<<" You have Withdrawn " <<*WithAmount;
}
}
};

int main(){
double Balance = 0;
double DepAmt;
double WithAmt;
double SaveAmt;
double TranAmt;
std::string username;
std::cout<<"------Welcome to my c++ banking system-------";
std::cout<<'\n'<<"What is your name?: ";
std::cin>>username;
for (int i =0; i<50; i++){
std::cout<<'\n'<<"Pick an option [D-Deposit,W-Withdrawl,B-Balance,S-Savings,T-Transfer]: ";
char Option;
std::cin >> Option;
switch (Option){
case 'D':
    Deposit(username,DepAmt,Balance,SaveAmt);
break;
case 'W':
    Withdrawl(username,WithAmt,Balance,SaveAmt);
break;
case 'B':
    Balanceupd(username,Balance);
break;
case 'S':
    Saveupt(username,SaveAmt);
break;
case 'T':
    TransferM(TranAmt,Balance,SaveAmt);
break;
default:
std::cout<<"Make sure your letters are capitilized";
}}









std::cout<<'\n'<<"----end----";

}
