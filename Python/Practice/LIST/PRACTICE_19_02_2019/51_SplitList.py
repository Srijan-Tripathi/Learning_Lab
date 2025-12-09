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

n = int(input('Enter the split number : '))

print([x[i::n] for i in range(n)])
        
