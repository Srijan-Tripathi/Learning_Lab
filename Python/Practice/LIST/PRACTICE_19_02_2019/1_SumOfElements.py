import itertools
import operator
from functools import reduce 

def EnterList(x):
    while True:
        a = input('Enter the next Element : ')

        if not a:
            break
        x.append(int(a))

x = []
EnterList(x)
print(x)

print(reduce(lambda a,b : a+b,x))
print(list(itertools.accumulate(x, operator.add)))

