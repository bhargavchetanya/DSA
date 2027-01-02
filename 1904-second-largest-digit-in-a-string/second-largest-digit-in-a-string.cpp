class Solution {
public:
    int secondHighest(string s) {
        int n=s.length();
        vector<int>digits;
        for(int i=0;i<n;i++){
            int diff='0'-s[i];
            if(diff<=9&&diff>=-9){
                digits.push_back(s[i]-'0');
            }
        }
        n=digits.size()-2;
        sort(digits.begin(),digits.end());
        if(digits.size()<=1)return -1;
        while(n>=0&&digits[n]==digits[n+1]){
            n--;
        }
        if(n==-1)return -1;
        return digits[n];
    }
};