from itertools import groupby

def EnterList(x,k):
    while True:
        print('Enter the next element of {} list'.format(k),end = ' : ')
        a = input()

        if not a:
            break
        x.append(int(a))

x = []
EnterList(x,1)
print(x)

print(dict(zip([a for a in set(x)],[x.count(a) for a in set(x)])))
#dict(zip(k,len(list(g))))

k1 = []
g1 = []

for k,g in groupby(sorted(x)):
    k1.append(k)
    g1.append(len(list(g)))

print(dict(zip(k1,g1)))
    
            
