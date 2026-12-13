class Solution {
private:
    char shift(char ch,int num){
        int numm=ch-'a'+num;
        char chh=numm+'a';

        return chh;
    }
public:
    string replaceDigits(string s) {
        string ans;
        for(int i=0;i<s.size();i++){
            if(i%2==0){
                ans+=s[i];
            }else{
                ans+=shift(s[i-1],s[i]-'0');
            }
        }

         return ans;



    }
};