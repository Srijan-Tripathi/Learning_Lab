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

print('CIdentical' if len(x) == len(y) and ''.join(x*2).find(''.join(y)) >= 0 else 'Not CIdentical')
