n, m = map(int, input().split())
path = list(map(int, input().split()))

matrix = [[0] * n for _ in range(n)]

for i in range(m - 1):
    u = path[i] - 1
    v = path[i + 1] - 1
    matrix[u][v] = 1
    matrix[v][u] = 1

for x in matrix:
    print(*x)
