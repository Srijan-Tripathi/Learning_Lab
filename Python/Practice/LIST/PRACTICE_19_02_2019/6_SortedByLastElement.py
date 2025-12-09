def EnterList(x):
    while True:
        print('Enter the next element',end = ' : ')
        a = input()

        if not a:
            break
        x.append(eval(a))

x = []
EnterList(x)
print(x)

print(sorted(x , key = lambda a: a[-1]))
