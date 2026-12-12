class Solution {
public:
    vector<int> twoSum(vector<int>& numbers, int target) {
        int n = numbers.size() ;
        vector<int>ans(2,0);
        int temp ;
        for(int i = 0 ; i < n ; i++){
             temp = target - numbers[i] ;
            auto it = binary_search(numbers.begin() , numbers.end(),temp);
            
            if(it){
                ans[0] = i + 1 ;
                break ;
            }
        }
        for(int i = 0 ; i < n ; i++){
            int it = numbers[i];
            if(it == temp ){
                ans[1] = i+1 ;
            }
        }
        return ans;
    }
};
