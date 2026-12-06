class Solution {
public:
    vector<int> dailyTemperatures(vector<int>& temperatures) {
        vector<int> res(temperatures.size(), 0);
        stack<pair<int, int>> stack; // pair: {temp, index}

        for (int i = 0; i < temperatures.size(); i++) {
            int t = temperatures[i];
            while (!stack.empty() && t > stack.top().first) {
                auto pair = stack.top();
                stack.pop();
                res[pair.second] = i - pair.second;
            }
            stack.push({t, i});
        }
        return res;
    }
};
// class Solution {
// public:
//     vector<int> dailyTemperatures(vector<int>& temperatures) {
//         // int i = 0, j = ;
//         vector<int>res(temperatures.size(), 0);
//         for(int i = 0; i < temperatures.size(); i++){
//             int future = 0;
//             for(int j = i+1; j < temperatures.size(); j++){
//                             future++;
//                         if(temperatures[j]>temperatures[i]){
//                                     res[i] = future;
//                                     break;
//                         }
//             }
//         }
//         return res;
//     }
// };
