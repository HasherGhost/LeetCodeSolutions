class Solution {
public:
    vector<vector<int>> generate(int numRows) {
        vector<vector<int>> result;
        result.push_back({1});

        if (numRows == 1){return result;}

        for (short i = 1 ; i < numRows ; i++){
            vector<int> Row;
            Row.emplace_back(1);
            long long val = 1;
            for (short j = 1 ; j < i; j++){
                
                val = val * (i - j + 1) / j;
                Row.emplace_back(val);
            }
            Row.emplace_back(1);
            result.push_back(Row);
        }
        return result;
    }
};