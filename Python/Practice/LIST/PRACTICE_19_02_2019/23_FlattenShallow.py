def EnterList(x,k):
    while True:
        print('Enter the next element of {} list'.format(k),end = ' : ')
        a = input()

        if not a:
            break
        x.append(eval(a))

x = []
EnterList(x,1)
print(x)

y = []

while x:
    a = x.pop()
    if isinstance(a,list):
        x.extend(a)
    else:
        y.append(a)

print(y)
    
