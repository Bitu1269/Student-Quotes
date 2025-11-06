#include <iostream>
using namespace std;

#define INF 99999  // A large number to represent infinity

void floydWarshall(int graph[100][100], int n) {
    int matrix[100][100];

    for(int i=0; i<n; i++){
        for(int j=0; j<n; j++){
            matrix[i][j] = graph[i][j];
        }    
    }

    for(int k=0; k<n; k++){
        for(int i=0; i<n ; i++){
            for(int j=0; j<n; j++){
                if(matrix[i][k] + matrix[k][j] < matrix[i][j]){
                    matrix[i][j] = matrix[i][k]+ matrix[k][j];
                }
            }
        }
    }

    // Step 3: Print the shortest distance matrix
    cout << "\nShortest distances between every pair of vertices:\n";
    for(int i=0; i<n; i++){
        for(int j=0; j<n; j++){
            if(matrix[i][j] != INF){
                cout<<matrix[i][j]<<" ";
            }
        }
        cout<<endl;
    }
}

int main() {
    int n;
    int graph[100][100];

    cout << "Enter number of vertices: ";
    cin >> n;

    cout << "Enter adjacency matrix (use " << INF << " for no direct edge):\n";
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            cin >> graph[i][j];
        }
    }

    floydWarshall(graph, n);

    return 0;
}
