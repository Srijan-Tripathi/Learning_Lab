class TestOne:
    def __init__(self,a):
        self.la = a

    #def __iter__(self,start=0,incr=1,rev=False):
    def __iter__(self,start,incr,rev):
        self.counter = start
        self.incr = incr
        self.rev = rev

        return self

    def __next__(self):
        try:
            item = self.la[self.counter]
        except IndexError:
            raise StopIteration

        if not self.rev :
            self.counter += self.incr
        else :
            self.counter -= self.incr

        return item

a = [1,2,3,4,5]

T1 = TestOne(a)
t = iter(T1,0,1,False)

print(next(t))
print(next(t))

T2 = TestOne(a)
t1 = iter(T2,4,2,True)

print(next(t))
print(next(t))
