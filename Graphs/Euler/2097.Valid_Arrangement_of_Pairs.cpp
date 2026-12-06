// //Leetcode:2097. Valid Arrangement of Pairs
// Hard
// Topics
// premium lock icon
// Companies
// Hint
// You are given a 0-indexed 2D integer array pairs where pairs[i] = [starti, endi]. An arrangement of pairs is valid if for every index i where 1 <= i < pairs.length, we have endi-1 == starti.

// Return any valid arrangement of pairs.

// Note: The inputs will be generated such that there exists a valid arrangement of pairs.

 

// Example 1:

// Input: pairs = [[5,1],[4,5],[11,9],[9,4]]
// Output: [[11,9],[9,4],[4,5],[5,1]]
// Explanation:
// This is a valid arrangement since endi-1 always equals starti.
// end0 = 9 == 9 = start1 
// end1 = 4 == 4 = start2
// end2 = 5 == 5 = start3
// Example 2:

// Input: pairs = [[1,3],[3,2],[2,1]]
// Output: [[1,3],[3,2],[2,1]]
// Explanation:
// This is a valid arrangement since endi-1 always equals starti.
// end0 = 3 == 3 = start1
// end1 = 2 == 2 = start2
// The arrangements [[2,1],[1,3],[3,2]] and [[3,2],[2,1],[1,3]] are also valid.
// Example 3:

// Input: pairs = [[1,2],[1,3],[2,1]]
// Output: [[1,2],[2,1],[1,3]]
// Explanation:
// This is a valid arrangement since endi-1 always equals starti.
// end0 = 2 == 2 = start1
// end1 = 1 == 1 = start2
 

// Constraints:

// 1 <= pairs.length <= 105
// pairs[i].length == 2
// 0 <= starti, endi <= 109
// starti != endi
// No two pairs are exactly the same.
// There exists a valid arrangement of pairs.
class Solution {
public:

    //Approach: Euler / Hierholzer's Algotithm
    //first we will store it in adjlist
    //then find start element using uler . the node which have otbound-inbound=1 is start node
    //After that just simply  do dfs . here using stack approach
    //once the neighbour iss pushed remove it from adjlist 
    //we cant visit same element multiple times
    //if all neighbourd are visited push it into path and pop it out from our stack.
    //now from vector of path create pair . by simply traversing over it 
    //TC: O(V+E)
    //SC: O(V+E)
    vector<vector<int>> validArrangement(vector<vector<int>>& pairs) {

    unordered_map<int , vector<int>> adjList;
    unordered_map<int  , int> inDegree;
    unordered_map<int  , int> outDegree;
    
    for(auto & it: pairs)
    {
        int u  =it[0];
        int v=it[1];
        adjList[u].push_back(v);
        inDegree[v]++;
        outDegree[u]++;
    }

    //find start node
    int startNode=pairs[0][0];
    for(auto &it :adjList)
    {
        int node= it.first;
        if(outDegree[node]-inDegree[node] ==1)
        {
            startNode=node;
            break;
        }
    }


    //Now do simple dfs traversal
    stack<int>st;
    vector<int> eulerPath;
    vector<vector<int>> path;
    st.push(startNode);
    while(!st.empty())
    {
        int node =st.top();
        if(!adjList[node].empty())
        {
        int   neighbour=adjList[node].back();
        adjList[node].pop_back();
        st.push(neighbour);
        }
        else{
            st.pop();
            eulerPath.push_back(node);
        }
    }
        reverse(eulerPath.begin() , eulerPath.end());
       
       //build result
       for(int i =0;i<eulerPath.size()-1 ;i++)
       {
        path.push_back({eulerPath[i] , eulerPath[i+1]});

       }
       return path;




        
    }
};