n, m = map(int, input().split())
a = []
for i in range(n):
    a.append(list(map(int, input().split())))

for j in range(m):
    row = []
    for i in range(n):
        row.append(str(a[i][j]))
    print(' '.join(row))
