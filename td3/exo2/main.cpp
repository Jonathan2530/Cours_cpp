#include <iostream>
#include <vector>
#include <map>

using namespace std;

vector<int> twoSumBruteForce(const vector<int>& nums, int target){
    
    for(int i = 0; i<nums.size(); i++){
        for(int j = 0; j<nums.size(); j++){
            if(j != i && (nums[i]+nums[j] == target)){
                return {i, j};
            }
        }
    }
    return {-1, -1};
}

vector<int> twoSumOptimal(const vector<int>& nums, int target){

    map<int, int> map_comp;

    for(int i = 0; i < nums.size(); i++){

        int complement = target - nums[i];

        if(map_comp.find(complement) != map_comp.end()){
            return {map_comp[complement], i};
        }

        map_comp[nums[i]] = i;
    }

    return {};

}

int main(){
    vector<int> nums = {2, 7, 11, 15};
    for( int target : {9, 22}){

        vector<int> indicesBruteForce = twoSumBruteForce(nums, target);
        cout << "Brute Force Solution (target = "<< target <<"): ["
        << indicesBruteForce[0]
        << ", "
        << indicesBruteForce[1]
        << "]"
        << endl;

        vector<int> indicesOptimal = twoSumOptimal(nums, target);
        cout << "Optimal Solution (target = "<< target <<"): ["
        << indicesOptimal[0]
        << ", "
        << indicesOptimal[1]
        << "]"
        << endl;
    }

    return 0;

}