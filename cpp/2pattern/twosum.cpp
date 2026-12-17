//solving two sum problem with sorted array using 2 pointer 
#include<bits/stdc++.h>
#include<vector>
using namespace std;
class pointer{
    public:
        vector<int> array(vector<int>& array,int target){
            int j=array.size() - 1;
            int i=0;
            while(i!=j){
                if(array[i]+array[j]==target){
                    return{i,j};
                    break;
                }
                else if (array[i]+array[j]>target){
                    j--;
                }
                else{
                    i++;
                }
            }
                return{};

            }
        };

int main(){
    pointer p;
    vector<int> array = {10,20,30,40,50,60};
    int target=100;
    vector<int> newarr = p.array(array,target);
    for(int i=0;i<2;i++){
    cout<<newarr[i]<<endl;
    }

    return 0;
    }