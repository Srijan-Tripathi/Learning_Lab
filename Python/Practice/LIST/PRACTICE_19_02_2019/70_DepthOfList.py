def EnterList(x,i):
    while True:
        print('Enter the next element of {} list'.format(i),end = ' : ')
        a = input()

        if not a :
            break
        x.append(eval(a))


def find_depth(x):
    if not isinstance(x,list):
        return 1
    else :
        return 1 + max(map(find_depth,x))


x = []
EnterList(x,1)
print(x)

print(find_depth(x))
