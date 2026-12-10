word = input()
n = int(input())

d = {}
for j in range(n):
    key = input()
    val = input()
    d[key] = val

for i in range(1, len(word)):
    left = word[:i]
    right = word[i:]
    if left in d and right in d:
        print(d[left] + d[right])
        break
