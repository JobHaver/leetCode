class Solution {
public:
    string digitSum(string s, int k) {
        while(k < s.size()){
            string newString = "";
            for(int i = 0; i < s.size(); ){
                int sum = 0;
                for(int j = 0; j < k && i < s.size(); i++, j++)
                    sum += s[i] - '0';

                newString += to_string(sum);
            }

            s = newString;
        }

        return s;
    }
};