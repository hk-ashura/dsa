/*Given a sorted integer array, remove all duplicates such that each element appears only once. Return the resulting array containing only unique elements, while maintaining the sorted order*/
#include<bits/stdc++.h>
using namespace std;
class pointer{
    public:
        vector<int> removeDup(vector<int>&array){
            int first=0,last=1;
            if(array.empty()) return array;
            for(last; last<array.size(); last++){
                if(array[first]!=array[last]){
                    first++;
                    array[first]=array[last];
                }
            }
            array.resize(first+1);
            return array;
        }
};

int main(){
    pointer p;
    cout<<"enter the sorted array elements and enter 0 if u r done entering "<<endl;
    int n,i=0,size;
    vector<int> array;
    string reply;
    while(1){
        cin>>n;
        if(n==0){
            cout<<"do u wnna stop?"<<endl;
            cin>>reply;
            if(reply=="yes"){
                break;
            }
            else if (reply=="no"){
                array.push_back(n);
                i++;
            }
            else{
                cout<<"enter valid input"<<endl;
            }
        }
        else{
            array.push_back(n);
            i++;
        }
        
    }
    array=p.removeDup(array);
    copy(array.begin(),array.end(),ostream_iterator<int>(cout," "));
    
}