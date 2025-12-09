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

print(sorted(x,reverse = True)[1])
