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

y = []
EnterList(y,2)
print(y)

print(['{}{}'.format(a,b) for a in x for b in y])
