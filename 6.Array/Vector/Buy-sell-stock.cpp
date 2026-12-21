// Best time to buy and sell the stock ;
# include<iostream>
# include<vector>
using namespace std;
int main(){
    vector<int>V = {7,1,3,5,6,4};
    int size = V.size();
    int buyindex = 0;
    
    int minimum_price = V[0];

    for(int i=0 ; i<size ; i++){
        if(V[i]<minimum_price){
            minimum_price = V[i];
            buyindex  = i;
        }
    }

    int sell_price = V[buyindex];

    for(int i= buyindex+1 ; i<size ; i++){
        if(V[i]>sell_price){
            sell_price = V[i];
        }
       
    }

    int profit = sell_price-minimum_price;
    if(profit>0){
        cout<<"having profit"<<profit;
    }
    else{
        cout<<"loss";
    }
    
    
}
    