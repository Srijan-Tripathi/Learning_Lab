from itertools import compress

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

print([a for i,a in enumerate(x) if i not in (0,4,5)])

y = [1]*len(x)
y[0] = y[4] = y[5] = 0

print(list(compress(x,y)))
