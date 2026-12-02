for (i = 1; i <= N; i++)
    S1: a[i] = a[i-1] + 1;

for (j = 1; 2*j <= N; j++)
    S2: b[j] = a[j] + a[2*j];
