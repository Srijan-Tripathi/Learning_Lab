from itertools import chain, zip_longest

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

print(list(chain.from_iterable(zip(x[1::2],x[0::2])))+[a for a in x[-1] if len(x)%2 == 1])


