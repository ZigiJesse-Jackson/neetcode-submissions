class Solution {

    bool canChunk(const vector<int>& nums, int max_chunk_size, int max_chunks){
        int subArrays = 1, rSum = 0;

        for(int num: nums){
            rSum+=num;
            if(rSum>max_chunk_size){
                subArrays++;
                rSum = num;
                if(subArrays>max_chunks) return false;
            }
        }

        return true;
    }

public:
    int splitArray(vector<int>& nums, int k) {
       int l = *max_element(nums.begin(), nums.end()), r = accumulate(nums.begin(), nums.end(), 0);
       int res = r;

       while(l<=r){
            int mid = l+((r-l)/2);
            if(canChunk(nums, mid, k)){
                res = mid;
                r = mid-1;
            }else{
                l = mid+1;
            }
       }

       return res;
    }
};