import itertools
import operator

def EnterList(x) :
    while True :
        a = input('Enter the next item : ')
        if not a :
            break
        x.append(int(a))

x = []
EnterList(x)
print(x)


print(list(itertools.accumulate(x,operator.add)))
