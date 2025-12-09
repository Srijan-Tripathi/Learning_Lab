def EnterList(x,i):
    while True:
        print('Enter the next element of {} list'.format(i),end = ' : ')
        a = input()

        if not a :
            break
        x.append(eval(a))

x = []
EnterList(x,1)
print(x)

print([a for i,a in enumerate(x) if x.index(a) == i])
