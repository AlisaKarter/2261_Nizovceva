n = int(input())
a = [0] + list(map(int, input().split()))

path = [1]
cur = 1

while a[cur] != 0:
    cur = a[cur]
    path.append(cur)

for i in range(len(path) - 2, -1, -1):
    path.append(path[i])

print(*path)
