def EnterList(x,k):
    while True:
        print('Enter the next element of {} list'.format(k),end = ' : ')
        a = input()

        if not a:
            break
        x.append(int(a))

x = []
EnterList(x,1)
print(x)

y = []
EnterList(y,2)
print(y)

print('True' if len(list(set(x) & set(y))) > 0 else 'False')
