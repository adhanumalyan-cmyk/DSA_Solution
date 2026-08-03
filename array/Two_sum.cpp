#include<bits/stdc++.h> //Include all standard libraries (vector, iostream, map, algorithm, etc.)
//STL
//│
//├── Containers
//│   ├── vector
//│   ├── map
//│   ├── unordered_map
//│   ├── set
//│   ├── unordered_set
//│   └── queue
//│
//├── Algorithms
//│   ├── sort()
//│   ├── find()
//│   └── reverse()
//│
//└── Iterators
using namespace std;
class Solution{
    public:
    vector<int> twosum(vector<int>& nums, int target){
        unordered_map<int, int> num_map; //Create a hash map to store the numbers and their indices unordered_map<key_data_type, value_data_type> name; like dictionary in python
        for(int i=0; i<nums.size(); i++){
            int complement = target - nums[i]; //Calculate the complement of the current number
            if(num_map.find(complement) != num_map.end()){ //Check if the complement exists in the map
                return {num_map[complement], i}; //If found, return the indices of the two numbers
            }
            num_map[nums[i]] = i; //Store the current number and its index in the map
        }
        return {}; //Return an empty vector if no solution is found
    }
}

int main(){
    cout<<"Enter the numbers sperated by space (e.g., 27 11 15): ";
    string line;
    getline(cin, line); //Read the entire line of input

    //Step 2: Convert the string line into a vector of input
    stringstream ss(line);
    vector<int> nums;
    int num;
    while(ss >> num){
        nums.push_back(num);
    }
    //step 3: Ask user rto enter the target 
    int target;
    cin>>target;
    Solution sol;
    vector<int> result = sol.twosum(nums, target); //Call the twosum function with the input vector and target

    if (result.size()==2){
        cout<<"Indices of the two numbers that add up to "<<target<<" are: "<<result[0]<<" and "<<result[1]<<endl;
    } else {
        cout<<"No two numbers found that add up to "<<target<<endl;
    }
    return 0;
}