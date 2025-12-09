from itertools import accumulate
from operator import mul
from functools import reduce

def EnterList(x):
    while True:
        print('Enter the next element',end = ' : ')
        a = input()

        if not a:
            break
        x.append(int(a))

x = []
EnterList(x)
print(x)

print(reduce(lambda a,b : a*b,x))
print(list(accumulate(x,mul)))

