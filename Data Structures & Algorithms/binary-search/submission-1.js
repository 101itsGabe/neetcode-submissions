class Solution {
    /**
     * @param {number[]} nums
     * @param {number} target
     * @return {number}
     */
    search(nums, target) {
        let ans = -1;
        nums.forEach((num, index) =>{
          if(num === target){
            console.log("AH")
            ans = index
          }
        });

        return ans;
    }
}
