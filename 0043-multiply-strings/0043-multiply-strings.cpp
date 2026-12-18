class Solution {
public:
    string multiply(string num1, string num2) {
        if(num1=="0" || num2=="0")return "0";
        int carry = 0;
        vector<int>ans(num1.size()+num2.size(),0);
        int num = 0;
        for (int i = num1.size() - 1; i >= 0; i--) {
            for (int j = num2.size() - 1; j >= 0; j--) {
                // Multiply num1[i] and num2[j]
                int prod = (num1[i] - '0') * (num2[j] - '0');

                int sum = prod + ans[i + j + 1];

                ans[i + j + 1] = sum % 10;
                ans[i + j] += sum / 10;
            }
        }
        string s="";
        int k=0;
        while(k<ans.size()){
            if(s=="" && ans[k]==0 ){
                k++;
                continue;
            }
            s+=ans[k]+'0';
            k++;
        }

        return s;
    }
};