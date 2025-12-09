def counter(maximum):
    i = 0

    while i < maximum:
        val = (yield i)
        if not val :
            i+=1
        else:
            i = val
        
it = counter(10)
print(next(it))
print(next(it))
print(it.send(8))
print(next(it))
print(next(it))
        
    
