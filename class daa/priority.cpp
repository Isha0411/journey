#include<iostream>
using namespace std;
#include<algorithm>
void priority(int process[],int at[],int pr[],int bt[],int n){
    int wt[n] = {0}, tat[n] = {0};
    int rem_bt[n]; 
    for(int i=0;i<n;i++){
        
    }
}

int main() {
    int n;
    cout<<"enter no of processes : ";
    int process[n],bt[n],at[n],pr[n];
    
    cout << "Enter arrival times:\n";
    for (int i = 0; i < n; i++)
    {
        cin >> at[i];
    }
    cout << "Enter priority :\n";
    for (int i = 0; i < n; i++)
    {
        process[i] = i + 1;
        cin >> pr[i];
    }
    cout << "Enter burst times:\n";
    for (int i = 0; i < n; i++)
    {
        process[i] = i + 1;
        cin >> bt[i];
    }
    priority(process,at,pr,bt,n);
    return 0;
}