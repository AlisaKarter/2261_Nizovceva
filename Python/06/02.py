n = int(input())
names = []
for i in range(n):
    names.append(input())

res = []
for j in range(1, n - 1):
    if names[j-1] == names[j+1]:
        res.append(j + 1)

if res:
    print(*res)
else:
    print(-1)
