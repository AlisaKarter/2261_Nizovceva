n = int(input())
a = list(map(int, input().split()))

mx = 0
cur = 0

for x in a:
    if x > 0:
        cur += 1
        if cur > mx:
            mx = cur
    else:
        cur = 0

print(mx)
