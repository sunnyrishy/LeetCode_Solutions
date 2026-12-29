class Solution {
public:
    int calPoints(vector<string>& ops) {
        int n = ops.size();
        int sum = 0;
        vector<int> res;
        int first_val = stoi(ops[0]);
        res.push_back(first_val);
        for(int i = 1; i < n; i++){
            if(ops[i] == "C"){
                res.pop_back();
            }
            else if(ops[i] == "D"){
                int prev = res.back();
                res.push_back(2*prev);
            }
            else if (ops[i] == "+"){
                int new_val = res.back() + res[res.size() -2];
                res.push_back(new_val);
            }
            else{
                res.push_back(stoi(ops[i]));
            }
        }
        for(int i = 0; i < res.size(); i++){
            sum += res[i];
        }
        return sum;
    }
};