n = int(input())
a = list(map(int, input().split()))

crash = -1
for i in range(n):
    if a[i] >= 270:
        crash = i + 1
        break

if crash == -1:
    print("No crash")
else:
    print("Crash", crash)
