import itertools

def EnterList(x) :
    while True :
        a = input('Enter the next item : ')
        if not a :
            break
        x.append(a)

x = []
EnterList(x)
print(x)

y = []
EnterList(y)
print(y)

print(list(itertools.product(x,y)))
