class Solution {
public:
    int hammingWeight(int n) {
        
        bitset<32>b(n);
        string s= b.to_string();
        int count=0;
        for(char c: s){
            if(c=='1'){
                count++;
            }
        }
        return count;
        // for(int i=0;i<=n;i++){
        //     n=n^(1<<i);
        // }
        // return n;
    }
};