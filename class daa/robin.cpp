#include <iostream>
#include <queue>
using namespace std;

void roundRobin(int processes[], int arrival[], int n, int bt[], int quantum)
{
    int wt[n] = {0}, tat[n] = {0};
    int rem_bt[n]; // Remaining burst times
    for (int i = 0; i < n; i++)
        rem_bt[i] = bt[i];

    int time = 0; // Current time
    queue<int> q;
    for (int i = 0; i < n; i++)
        q.push(i);

    while (!q.empty())
    {
        int i = q.front();
        q.pop();

        if (rem_bt[i] > quantum)
        {
            time += quantum;
            rem_bt[i] -= quantum;
            q.push(i); // Process goes back into queue
        }
        else
        {
            time += rem_bt[i];
            wt[i] = time - bt[i]; // Waiting time
            rem_bt[i] = 0;
        }
    }

    // Calculate Turnaround Time
    for (int i = 0; i < n; i++)
    {
        wt[i] = wt[i] - arrival[i];
        tat[i] = bt[i] + wt[i];
    }

    // Display results
    cout << "\nProcess\tArrival\tBT\tWT\tTAT\tNtaT\n";
    float total_wt = 0, total_tat = 0;
    for (int i = 0; i < n; i++)
    {
        cout << i + 1 << "\t" << arrival[i] << "\t" << bt[i] << "\t" << wt[i] << "\t" << tat[i] << "\t" << tat[i] / bt[i] << endl;
        total_wt += wt[i];
        total_tat += tat[i];
    }

    cout << "\nAvg Waiting Time = " << total_wt / n;
    cout << "\nAvg Turnaround Time = " << total_tat / n << endl;
}

int main()
{
    int n, quantum;
    cout << "Enter number of processes: ";
    cin >> n;
    int processes[n], arrival[n], bt[n];

    cout << "Enter arrival times:\n";
    for (int i = 0; i < n; i++)
    {
        cin >> arrival[i];
    }
    cout << "Enter burst times:\n";
    for (int i = 0; i < n; i++)
    {
        processes[i] = i + 1;
        cin >> bt[i];
    }
    cout << "Enter time quantum: ";
    cin >> quantum;

    roundRobin(processes, arrival, n, bt, quantum);
    return 0;
}