from itertools import dropwhile

print([a*a for a in range(1,31,1) if a >5])

print(list(map(lambda a : a*a ,list(dropwhile(lambda a : a <6 ,range(1,31,1))))))
    
