import pathlib as pl
rs = {'.log', '.txt'}
folder = pl.Path('.') 
files = [
    p for p in folder.rglob('*')
    if p.is_file() and p.suffix.lower() in rs and p.name != 'list.txt'
]
with open('list.txt', 'w', encoding='utf-8') as file:
    for i in files:
        file.write(f'{i}\n')




'''
def main():
    s1 = input().strip()
    s2 = input().strip()

    n, m = len(s1), len(s2)
    d1 = list(range(m + 1))
    cv = [0] * (m + 1)

    for i in range(1, n + 1):
        cv[0] = i
        c1 = s1[i - 1]
        for j in range(1, m + 1):
            if c1 == s2[j - 1]:
                cv[j] = d1[j - 1]
            else:
                cv[j] = 1 + min(
                    d1[j],
                    cv[j - 1],
                    d1[j - 1]
                )
        d1, cv = cv, d1

    print(d1[m])

if __name__ == "__main__":
    main()
'''

'''
#task_25
def count_del(n):
    dels = set()
    for d in range(1, int(n ** 0.5) + 1):
        if n % d == 0:
            dels.add(d)
            dels.add(n // d)
    return len(dels)
        

nums = [84052,84130]
bestn = max(nums, key = lambda x: (count_del(x), - x)) 
print(bestn)
print(count_del(bestn))
'''        
'''
from math import hypot
from collections import deque
import sys

sys.stdout.reconfigure(encoding='utf-8')

v = []
for s in open('koordinats.txt'):
    s = s.replace(',', '.')
    x, y = map(float, s.split())
    v.append((x, y))

n = len(v)
u = [False] * n
clusters = []

for i in range(n):
    if not u[i]:
        cl = []
        q = deque([i])
        u[i] = True
        while q:
            v1 = q.popleft()
            cl.append(v[v1])
            for j in range(n):
                if not u[j] and hypot(v[v1][0] - v[j][0], v[v1][1] - v[j][1]) <= 2.0:
                    u[j] = True
                    q.append(j)
        clusters.append(cl)

cnr = []
for cl in clusters:
    best = min(cl, key=lambda p1: sum(hypot(p1[0] - p2[0], p1[1] - p2[1]) for p2 in cl))
    cnr.append(best)

px = sum(p[0] for p in cnr) / len(cnr)
py = sum(p[1] for p in cnr) / len(cnr)

print("Кластеров:", len(clusters))
print(int(abs(px) * 10000), ',', int(abs(py) * 10000))
'''
