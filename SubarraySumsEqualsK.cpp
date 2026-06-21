class Solution {
public:
    int subarraySum(vector<int>& nums, int k) {
        int n=nums.size();
        int prefix=0;
        int count=0;
        unordered_map<int,int> myMap;
        myMap[0]=1;
        for(int i=0;i<n;i++){
            prefix+=nums[i];
            if(myMap.find(prefix-k)!=myMap.end()){
                count+=myMap[prefix-k];
            }
            myMap[prefix]++;
        }
        return count++;
    }
};
/*int n=nums.size();
        int count=0;
        for(int i=0;i<n;i++){
             int res=0;
             for(int j=i;j<n;j++){
                res+=nums[j];
                if(res==k){
                    count++;
                    }
                }
                
        }
        return count;*/