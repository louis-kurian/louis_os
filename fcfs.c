#include <stdio.h>

struct process {
    char pid[10];
    int at;   // Arrival Time
    int bt;   // Burst Time
    int ct;   // Completion Time
    int wt;   // Waiting Time
    int tat;  // Turnaround Time
};

int main() {
    int n;
    struct process p[20];

    printf("Enter number of processes: ");
    scanf("%d", &n);

    // Input processes
    for(int i = 0; i < n; i++) {
        printf("Enter PID, Arrival Time, Burst Time: ");
        scanf("%s %d %d", p[i].pid, &p[i].at, &p[i].bt);
    }

    int time = 0;

    for(int i = 0; i < n; i++) {
        // CPU idle condition
        if(time < p[i].at)
            time = p[i].at;

        p[i].ct = time + p[i].bt;
        p[i].tat = p[i].ct - p[i].at;
        p[i].wt = p[i].tat - p[i].bt;

        time = p[i].ct;
    }

    printf("\nWaiting Time:\n");
    for(int i = 0; i < n; i++) {
        printf("%s %d\n", p[i].pid, p[i].wt);
    }

    printf("\nTurnaround Time:\n");
    for(int i = 0; i < n; i++) {
        printf("%s %d\n", p[i].pid, p[i].tat);
    }

    return 0;
}
