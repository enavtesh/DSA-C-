# include<iostream>
# include<vector>

using namespace std ;
int main(){

    vector<int>v;

    // size gives the no of element prsent in an array
    cout<<v.size();
    // capacity gives the no of element which can be stored in an array
    cout<<v.capacity()<<endl;

    // element stored in an array using push_back method
    v.push_back(8);
    cout<<v.size();
    cout<<v.capacity()<<endl;

    v.push_back(9);
    cout<<v.size();
    cout<<v.capacity()<<endl;

    // element inserted at a specific position using insert method
    v.insert(v.begin()+1 , 10);
    cout<<v.size();
    cout<<v.capacity()<<endl;

    v.push_back(15);
    v.push_back(20);
    cout<<v.size();
    cout<<v.capacity()<<endl;

    // element removed from the end using pop_back method
    v.pop_back();
    cout<<v.size();
    cout<<v.capacity()<<endl;

    // element removed from a specific position using erase method
    v.erase(v.begin()+3);
    cout<<v.size();
    cout<<v.capacity()<<endl;

    return 0;
}