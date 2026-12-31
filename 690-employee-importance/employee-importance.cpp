/*
// Definition for Employee.
class Employee {
public:
    int id;
    int importance;
    vector<int> subordinates;
};
*/

class Solution {
public:
    int dfs(unordered_map<int, Employee*>& mp, int id){
        Employee* emp = mp[id];
        int sum = emp->importance;
        for (int sub : emp->subordinates){
            sum+=(dfs(mp, sub));
        }
        return sum;
    }
    int getImportance(vector<Employee*> employees, int id) {
        unordered_map<int, Employee*> mp;
        for (auto emp : employees){
            mp[emp->id] = emp;

        }
        return dfs(mp, id);

        
    }
};