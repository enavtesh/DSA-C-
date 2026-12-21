# include<iostream>
# include<vector>
using namespace std ;
int main(){

    vector<int>v;

    // for pusing the element we have two method 
    // for(int i=1 ; i<v.size() ; i++){    // method 1
    //     cin>>v[i];
    // }

    for(int i=0 ; i<5 ; i++){   //2nd mehtod
        int element;
        cin>>element;
        v.push_back(element);
    }

    for(int i=0 ;i<v.size() ; i++ ){
        cout<<v[i]<<" ";
    }
    cout<<endl;

    v.insert(v.begin()+2 , 100); // inserting 100 at index 2
    // Using foreach loop
    for(int ele:v){
        cout<<ele<<" ";
    }
    cout<<endl;

    v.erase(v.begin()-3);

    // using while loop
    int idx=0;
    while(idx<v.size()){
        cout<<v[idx++]<<" ";
        
    }
    return 0;
}