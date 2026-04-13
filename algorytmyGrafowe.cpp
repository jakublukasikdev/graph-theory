

#include <iostream>
#include <vector>
#include <queue>

using namespace std;
void dfs(int v, vector<vector<int>>& graf, vector<bool>& visited) {
    visited[v] = true;
    cout << "odwiedzam " << v << " ";
    for (int sasiad : graf[v]) {
        if (!visited[sasiad]) {
            dfs(sasiad, graf, visited);
        }
    }
}
void bfs(int vstart, vector<vector<int>>& graf){
    vector<bool>visited(graf.size(), false);
    queue<int>kolejka;
    visited[vstart] = true;
    kolejka.push(vstart);
    cout << "\nkolejnosc BFS : ";
    while (!kolejka.empty()) {
        int v = kolejka.front();
        kolejka.pop();
        cout << v<<" ";
        for (int sasiad : graf[v]) {
            if (!visited[sasiad]) {
                kolejka.push(sasiad);
                visited[sasiad] = true;
            }
        }
    }
}
void bfs_distance(int vstart,int cel, vector<vector<int>>& graf) {
    vector<bool>visited(graf.size(), false);
    queue<int>kolejka;
    visited[vstart] = true;
    kolejka.push(vstart);
    vector<int>dist(graf.size(), -1);
    //cout << "\nkolejnosc BFS : ";
    dist[vstart] = 0;
    while (!kolejka.empty()) {
        int v = kolejka.front();
        kolejka.pop();
        //cout << v;
        for (int sasiad : graf[v]) {
            if (!visited[sasiad]) {
                dist[sasiad] = dist[v] + 1;
                kolejka.push(sasiad);
                visited[sasiad] = true;
            }
        }
    }
    if (dist[cel] != -1) {
        cout << "\nodleglosc z " << vstart << " do " << cel << " = " << dist[cel];
    }
    else {
        cout << "\nnie da sie dotrzec z tego wierzcholka do wskazanego celu \n";
    }
}
int main()
{
    vector<vector<int>> gs(5);
    gs[0].push_back(1);
    gs[0].push_back(2);
    gs[1].push_back(4);
    gs[1].push_back(3);
    

    for (int i = 0; i < gs.size(); i++) {
        cout << i << " ";
        for (int v : gs[i]) {
            cout << " -> " << v << " ";
        }
        cout << "\n";
    }
    vector<bool>visited(gs.size(), false);
    dfs(0, gs, visited);
    bfs(0, gs);
    bfs_distance(1, 2,gs);

}

