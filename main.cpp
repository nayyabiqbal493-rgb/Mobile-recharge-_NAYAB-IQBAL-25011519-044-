#include<iostream>
using namespace std;
int main() {
    int N;
    cout<<"Enter number of recharges:";
    cin >> N;
    
    int amount;
    int totalAmount = 0;
    int smallCount = 0;
    
    for(int i = 1; i <= N; i++){
    cout<< "Enter amount for recharge " << i <<":";
    cin >> amount;
    
    if(amount < 200) {
    cout <<"Small Recharge"<< endl;
    smallCount++;
    }
    totalAmount += amount;
    }
    cout <<"\nTotal Amount Recharged: " <<totalAmount << endl;
    cout <<"Count of Small Recharged: " <<smallCount << endl;
    
    return 0;
    
    
}