class Solution {
public:
    vector<int> nextGreaterElement(vector<int>& nums1, vector<int>& nums2) {
        int n1 = nums1.size();
        int n2 = nums2.size();
        vector<int>temp;
        for(int i = 0 ; i<n1; i++){
             bool seen = false;
            for(int j =0; j<n2; j++ ){
                if(nums1[i] == nums2[j]){
                    for(int k =j +1; k<n2; k++){
                        if(nums2[k]>nums1[i]){
                            temp.push_back(nums2[k]);
                            seen = true;
                            break;
                       }
                    }
                break;
                }
               }
                if(!seen){
                    temp.push_back(-1);
                }
            }
        return temp;
    }
};