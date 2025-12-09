from itertools import groupby

def EnterList(x,k):
    while True:
        print('Enter the next element of {} list'.format(k),end = ' : ')
        a = input()

        if not a:
            break
        x.append(a)

x = []
EnterList(x,1)
print(x)

print([list(g) for k,g in groupby(sorted(x),lambda a : a [0])])


