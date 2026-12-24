n, m = map(int, input().split())
a = list(range(1, n + 1))

for i in range(m):
    x, y = map(int, input().split())
    a[x - 1], a[y - 1] = a[y - 1], a[x - 1]

print(*a)
