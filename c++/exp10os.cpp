#include <iostream>
#include <vector>
using namespace std;

void firstFit(vector<int> blocks, vector<int> processes) {
    int n = blocks.size(), m = processes.size();
    int allocation[m];

    for (int i = 0; i < m; i++)
        allocation[i] = -1;

    for (int i = 0; i < m; i++) {
        for (int j = 0; j < n; j++) {
            if (blocks[j] >= processes[i]) {
                allocation[i] = j;
                blocks[j] -= processes[i];
                break;
            }
        }
    }

    cout << "\nFirst Fit:\n";
    int total = 0;

    for (int i = 0; i < m; i++) {
        if (allocation[i] != -1) {
            cout << "Process " << i + 1 << " -> Block "
                 << allocation[i] + 1 << endl;
            total += blocks[allocation[i]];
        } else {
            cout << "Process " << i + 1 << " -> Not Allocated\n";
        }
    }
    cout << "Internal Fragmentation: " << total << endl;
}

void bestFit(vector<int> blocks, vector<int> processes) {
    int n = blocks.size(), m = processes.size();
    int allocation[m];

    for (int i = 0; i < m; i++)
        allocation[i] = -1;

    for (int i = 0; i < m; i++) {
        int best = -1;

        for (int j = 0; j < n; j++) {
            if (blocks[j] >= processes[i]) {
                if (best == -1 || blocks[j] < blocks[best])
                    best = j;
            }
        }

        if (best != -1) {
            allocation[i] = best;
            blocks[best] -= processes[i];
        }
    }

    cout << "\nBest Fit:\n";
    int total = 0;

    for (int i = 0; i < m; i++) {
        if (allocation[i] != -1) {
            cout << "Process " << i + 1 << " -> Block "
                 << allocation[i] + 1 << endl;
            total += blocks[allocation[i]];
        } else {
            cout << "Process " << i + 1 << " -> Not Allocated\n";
        }
    }
    cout << "Internal Fragmentation: " << total << endl;
}

void worstFit(vector<int> blocks, vector<int> processes) {
    int n = blocks.size(), m = processes.size();
    int allocation[m];

    for (int i = 0; i < m; i++)
        allocation[i] = -1;

    for (int i = 0; i < m; i++) {
        int worst = -1;

        for (int j = 0; j < n; j++) {
            if (blocks[j] >= processes[i]) {
                if (worst == -1 || blocks[j] > blocks[worst])
                    worst = j;
            }
        }

        if (worst != -1) {
            allocation[i] = worst;
            blocks[worst] -= processes[i];
        }
    }

    cout << "\nWorst Fit:\n";
    int total = 0;

    for (int i = 0; i < m; i++) {
        if (allocation[i] != -1) {
            cout << "Process " << i + 1 << " -> Block "
                 << allocation[i] + 1 << endl;
            total += blocks[allocation[i]];
        } else {
            cout << "Process " << i + 1 << " -> Not Allocated\n";
        }
    }
    cout << "Internal Fragmentation: " << total << endl;
}

int main() {
    int n, m;

    cout << "Enter number of memory blocks: ";
    cin >> n;

    vector<int> blocks(n);
    cout << "Enter block sizes: ";
    for (int i = 0; i < n; i++)
        cin >> blocks[i];

    cout << "Enter number of processes: ";
    cin >> m;

    vector<int> processes(m);
    cout << "Enter process sizes: ";
    for (int i = 0; i < m; i++)
        cin >> processes[i];

    firstFit(blocks, processes);
    bestFit(blocks, processes);
    worstFit(blocks, processes);

    return 0;
}