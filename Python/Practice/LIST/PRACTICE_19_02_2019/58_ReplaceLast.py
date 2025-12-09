def EnterList(x,i):
    while True:
        print('Enter the next element of {} list'.format(i),end = ' : ')
        a = input()

        if not a :
            break
        x.append(a)

x = []
EnterList(x,1)
print(x)

y = []
EnterList(y,2)
print(y)


x[-1:] = y

print(x)
