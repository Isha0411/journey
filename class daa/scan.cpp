#include <bits/stdc++.h>
using namespace std;

int absDiff(int a, int b) {
    return abs(a - b);
}

int findNextRequestSSTF(int requests[], bool visited[], int n, int currentPos) {
    int minSeek = INT_MAX;
    int nextRequest = -1;

    for (int i = 0; i < n; ++i) {
        if (!visited[i]) {
            int seek = absDiff(requests[i], currentPos);
            if (seek < minSeek) {
                minSeek = seek;
                nextRequest = i;
            }
        }
    }

    return nextRequest;
}

int main() {
    cout << " Simran" << endl ;
    int n, initialPos;
    cout << "Enter the number of disk requests: ";
    cin >> n;

    int *requests = new int[n];
    bool *visited = new bool[n];

    cout << "Enter the disk requests: ";
    for (int i = 0; i < n; ++i) {
        cin >> requests[i];
        visited[i] = false;
    }

    cout << "Enter the initial head position: ";
    cin >> initialPos;

    int totalSeek = 0;
    int currentPos = initialPos;

    for (int i = 0; i < n; ++i) {
        int nextRequestIndex = findNextRequestSSTF(requests, visited, n, currentPos);
        int nextRequest = requests[nextRequestIndex];
        visited[nextRequestIndex] = true;
        totalSeek += absDiff(currentPos, nextRequest);
        currentPos = nextRequest;
    }

    cout << "Total seek time using SSTF: " << totalSeek << endl;

    delete[] requests;
    delete[] visited;

    return 0;
}