def EnterList(x):
    while True:
        print('Enter the next element',end = ' : ')
        a = input()

        if not a:
            break
        x.append(a)

x = []
EnterList(x)
print(x)

print(list(filter(lambda a : len(a) > 2 and a[0] == a[-1],x)))
print([ a for a in x if len(a) > 2 and a[0] == a[-1]])
