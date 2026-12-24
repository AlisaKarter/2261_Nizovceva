n = int(input())
v = list(map(int, input().split()))

f = min(v)
j = v.index(f)

ans = 0
for i in range(j):
    ans += v[i] - f

print(ans)
