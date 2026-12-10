import math
from collections import defaultdict

w, h, s = map(int, input().split())
n = int(input())

strips = {}
for j in range(n):
    x, y = map(int, input().split())
    k = x // s
    if k not in strips:
        strips[k] = []
    strips[k].append((x, y))

ordered = []
for k in sorted(strips.keys()):
    if k % 2 == 0:
        strips[k].sort(key=lambda p: (p[1], p[0]))
    else:
        strips[k].sort(key=lambda p: (-p[1], p[0]))
    ordered.extend(strips[k])

total = 0.0
for i in range(1, len(ordered)):
    x1, y1 = ordered[i - 1]
    x2, y2 = ordered[i]
    total += math.sqrt((x2 - x1) ** 2 + (y2 - y1) ** 2)

print(total)
