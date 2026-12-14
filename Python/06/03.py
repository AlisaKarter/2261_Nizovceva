n = int(input())
mas = list(map(int, input().split()))

mx = mas[0]
count = 1
res = [mx, count]

for j in range(1, n):
    if mas[j] > mx:
        mx = mas[j]
        count = 1
    elif mas[j] == mx:
        count += 1
    res.append(mx)
    res.append(count)

print(*res)
