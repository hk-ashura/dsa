#include<bits/stdc++.h>
#include<vector>
using namespace std;


class Solution {
public:
    vector<int> sortedSquares(vector<int>& nums) {
        vector<int> neg;
        vector<int> pos;
        vector<int> newarr;
        
        for(int n=0; n<nums.size();n++){
            if(nums[n]<0){
                neg.push_back(nums[n]);
            }
            else{
                pos.push_back(nums[n]);
            }
        }

        if(neg.size()==0 && pos.size()==0){
            return newarr;
        }

        //checking if neg elements exists 
        else if(neg.size()==0){
            for (int i=0;i<pos.size();i++){
                
                newarr.push_back(pos[i]*pos[i]);
                }
            return newarr;
        }
        else if(pos.size()==0){
            for (int i=0;i<neg.size();i++){
                
                newarr.push_back(neg[i]*neg[i]);
                }
            return newarr;
        }

        else{
            for (int i=0;i<pos.size();i++){
                
                pos[i]=pos[i]*pos[i];
                }
            for (int i=0;i<neg.size();i++){
                
                neg[i]=neg[i]*neg[i];
                }
            reverse(neg.begin(),neg.end());
            int i=0,j=0;
            int n=pos.size();
            int m = neg.size();
            while(i<n && j<m){
                if(neg[j]>pos[i]){
                    newarr.push_back(pos[i]);
                    i++;
                }
                else{
                    newarr.push_back(neg[j]);
                    j++;
                }
            }
            while(j<m){
                newarr.push_back(neg[j]);
                j++;
            }
            while(i<n){
                newarr.push_back(pos[i]);
                i++;
            }
        }
        return newarr;
        }
};

int main(){
    Solution s;
    double n;
    string reply;
    vector<int> array;
    cout<<"enter the sorted array (enter 1.99 if u wnna end  )"<<endl;
    while(true){
        cin>>n;
        if(n==1.99){
            break;
        }
        array.push_back(n);
        
    }
    vector<int> sortedSquaredArray=s.sortedSquares(array);
    copy(sortedSquaredArray.begin(),sortedSquaredArray.end(),ostream_iterator<int>(cout," "));
    }
    
