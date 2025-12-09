from itertools import dropwhile

def EnterList(x,i):
    while True:
        print('Enter the next element of {} list'.format(i),end = ' : ')
        a = input()

        if not a :
            break
        x.append(int(a))

x = []
EnterList(x,1)
print(x)

n = int(input('Enter the limit : '))

print(list(dropwhile(lambda a : a <= n,sorted(x))))

print([a for a in x if a > n])
