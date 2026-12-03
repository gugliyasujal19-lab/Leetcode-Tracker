class Solution {
public:
    int numJewelsInStones(string jewels, string stones) {
        int count =0;
        for(char ch: stones){
            for(char j:jewels)
            {
                if(ch==j)
                {
                    count++;
                    break;
                }
            }
        }
        return count;
        
    }
};