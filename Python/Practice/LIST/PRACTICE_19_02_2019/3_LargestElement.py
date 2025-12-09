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

print(max(x))
print(sorted(x,reverse = True)[0])
