class Solution {
public:
    bool canFinish(int numCourses, vector<vector<int>>& prerequisites) {
        vector<vector<int>>adj(numCourses);
        vector<int>inDegree(numCourses,0);
        for(auto pre:prerequisites){
            int course = pre[0];
            int preCourse = pre[1];
            adj[preCourse].push_back(course);
            inDegree[course]++;
        }

        queue<int>q;
        for(int i=0;i<numCourses;i++){
            if(inDegree[i]==0){
                q.push(i);
            }
        }

        int courseProcessed = 0;
        while(!q.empty()){
            int u = q.front();
            courseProcessed++;
            q.pop();
            for(int v:adj[u]){
                inDegree[v]--;
                if(inDegree[v]==0){
                    q.push(v);
                }
            }
        }

        return courseProcessed == numCourses;
    }
};
