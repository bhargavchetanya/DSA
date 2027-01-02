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
        int largest=INT_MIN;
        int second=INT_MIN;
        n=digits.size();
        for(int i=0;i<n;i++){
            if(digits[i]>largest){
                second=largest;
                largest=digits[i];
            }
            else if(digits[i]>second&&digits[i]<largest){
                second=digits[i];
            }
        }
        if(second==INT_MIN)return -1;
        return second;
    }
};