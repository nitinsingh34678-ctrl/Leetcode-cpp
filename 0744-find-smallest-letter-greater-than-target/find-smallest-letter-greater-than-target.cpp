class Solution {
public:
    char nextGreatestLetter(vector<char>& letters, char target) {
        int left,right,mid;
        left=0;
        right=letters.size()-1;
        while(left<=right){
            mid=left+(right-left)/2;
            if(letters[mid]==target){
                left=mid+1;
            }
            else if(target>letters[mid])
                left=mid+1;
            else
                right=mid-1;
        
        }
        if(left==letters.size())
            left=0;
        return letters[left];
    }
};
