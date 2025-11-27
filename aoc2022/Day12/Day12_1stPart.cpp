#include <iostream>
#include <list>
#include <fstream>
#include <string>
#include <map>
using namespace std;

// A directed graph using
// adjacency list representation
class Graph
{
    int V;          // No. of vertices in graph
    list<int> *adj; // Pointer to an array containing adjacency lists

    // A recursive function used by printAllPaths()
    void printAllPathsUtil(int, int, bool[], bool[], int[], int &, int &);

public:
    Graph(int V); // Constructor
    void addEdge(int u, int v);
    void printAllPaths(int s, int d, int &counter);
};

Graph::Graph(int V)
{
    this->V = V;
    adj = new list<int>[V];
}

void Graph::addEdge(int u, int v)
{
    adj[u].push_back(v); // Add v to u’s list.
    adj[v].push_back(u);
}

// Prints all paths from 's' to 'd'
void Graph::printAllPaths(int s, int d, int &counter)
{
    // Mark all the vertices as not visited
    bool *visited = new bool[V];
    bool *checker = new bool[V];

    // Create an array to store paths
    int *path = new int[V];
    int path_index = 0; // Initialize path[] as empty

    // Initialize all vertices as not visited
    for (int i = 0; i < V; i++) {
        visited[i] = false;
        checker[i] = false;
    }

    // Call the recursive helper function to print all paths
    printAllPathsUtil(s, d, visited, checker, path, path_index, counter);
}

// A recursive function to print all paths from 'u' to 'd'.
// visited[] keeps track of vertices in current path.
// path[] stores actual vertices and path_index is current
// index in path[]
void Graph::printAllPathsUtil(int u, int d, bool visited[], bool checker[],
                              int path[], int &path_index, int &counter)
{
    // Mark the current node and store it in path[]
    if(u == 0 || u == 11) {
        visited[u] = true;
    }
   
    if(u == 1 || u == 7 || u == 8 || u == 9 || u == 10) {
        if(checker[u] == true) {
            visited[u] = true;
        }
        checker[u] = true;
    }
    path[path_index] = u;
    path_index++;

    // If current vertex is same as destination, then print
    // current path[]
    if (u == d)
    {
        for (int i = 0; i < path_index; i++) {
            cout << path[i] << " ";
        }
        counter++;
        cout << endl;
    }
    else // If current vertex is not destination
    {
        // Recur for all the vertices adjacent to current vertex
        list<int>::iterator i;

        cout << endl;
        for (i = adj[u].begin(); i != adj[u].end(); ++i)
            if (!visited[*i])
                printAllPathsUtil(*i, d, visited, checker, path, path_index, counter);
    }

    // Remove current vertex from path[] and mark it as unvisited
    path_index--;
    if ((u == 0 || u == 1 || u == 7 || u == 8 || u == 9 || u == 10 || u == 11) && visited[u] == true) {
        visited[u] = false;        
        checker[u] = false;        
    }
    visited[u] = false;
}

// Driver program
int main()
{
    // Create a graph given in the above diagram
    Graph g(12);

    map<string, int> input;
    map<string, bool> node;
    string input1, input2;
    char garbage;
    int result = 0;

    input["start"] = 0;
    input["zs"] = 1;
    input["HW"] = 2;
    input["WO"] = 3;
    input["QJ"] = 4;
    input["DP"] = 5;
    input["SK"] = 6;
    input["iu"] = 7;
    input["gv"] = 8;
    input["zt"] = 9;
    input["by"] = 10;
    input["end"] = 11;

    ifstream file_name("Input_Day12.txt");
    while(!file_name.eof()) {
        file_name >> input1;
        file_name >> garbage;
        file_name >> input2;
        cout << input1 << " " << input2 << endl;
        g.addEdge(input[input1], input[input2]);
        node[input1] = true;
        node[input2] = true;
    }

    int s = 0, d = 11;
    cout << "Following are all different paths from " << s << " to " << d << endl;
    g.printAllPaths(s, d, result);
    cout << result << endl;
}