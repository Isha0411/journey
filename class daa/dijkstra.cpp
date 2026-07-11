#include <limits.h>
#include <iostream>
using namespace std;

#define V 5
int minDistance(int dist[], bool mstSet[])
{
	int min = INT_MAX, min_index;

	for (int v = 0; v < V; v++)
		if (mstSet[v] == false && dist[v] <= min)
			min = dist[v], min_index = v;

	return min_index;
}

void printSolution(int dist[], int n)
{
	int total_cost=0;
	cout<<"Vertex Distance from Source\n";
    
	for (int i = 0; i < V; i++){
	cout<<"\t"<<i<<"\t\t\t"<<dist[i]<<"\n";
	total_cost+=dist[i];
	}
	cout<<"total_cost : "<<total_cost;
}

void dijkstra(int graph[V][V], int src)
{
	int dist[V];

	bool mstSet[V];

	for (int i = 0; i < V; i++)
		dist[i] = INT_MAX, mstSet[i] = false;

	dist[src] = 0;

	for (int count = 0; count < V - 1; count++) {
	    int u = minDistance(dist, mstSet);

		mstSet[u] = true;

		for (int v = 0; v < V; v++)
			if (!mstSet[v] && graph[u][v]
				&& dist[u] != INT_MAX
				&& dist[u] + graph[u][v] < dist[v])
				dist[v] = dist[u] + graph[u][v];
	}
	printSolution(dist, V);
}
int main()
{
	int graph[V][V] = { { 0, 2, 0, 6, 0 },
                        { 2, 0, 3, 8, 5 },
                        { 0, 3, 0, 0, 7 },
                        { 6, 8, 0, 0, 9 },
                        { 0, 5, 7, 9, 0 } };
	dijkstra(graph, 0);

	return 0;
}

