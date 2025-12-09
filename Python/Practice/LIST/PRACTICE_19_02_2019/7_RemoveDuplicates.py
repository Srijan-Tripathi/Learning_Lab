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

print(list(set(x)))
print(list(a for i,a in enumerate(x) if i == x.index(a)))
