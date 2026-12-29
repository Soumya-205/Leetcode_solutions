class Solution {
public:
    bool checkInclusion(string s1, string s2) {
        int m=s1.size();
        int n=s2.size();

        if(m>n){
            return false;
        }
        vector<int> freq1(26, 0);
        vector<int> freq2(26, 0);
        
        //checking the first window
        for(int i=0;i<m;i++){
            freq1[s1[i]-'a']++;
            freq2[s2[i]-'a']++;
        }
        if(freq1==freq2){
            return true;
        }
        //sliding the window
        for(int i=m;i<n;i++){
            freq2[s2[i]-'a']++;// adding the next character
            freq2[s2[i-m]-'a']--; // removing outgoing character

            if(freq1==freq2){
                return true;
            }
        }
        return false;
    }
};