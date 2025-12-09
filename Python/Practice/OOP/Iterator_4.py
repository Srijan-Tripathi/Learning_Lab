class TestSix :
    def __init__(self,a):
        self.la = a
        self.counter = 0
        #self.max =5

    def __iter__(self):
        return self

##    def send(self,val):
##        self.counter = val

    def __next__(self):
        try :
            item = self.la[self.counter]

        except IndexError:
            raise StopIteration

        #if self.counter < self.max :
        self.counter +=1

        return item
       
    __call__ = __next__


a = [1,2,3,4,5,6,7]

T1 = TestSix(a)
t = iter(T1,6) ## Here the second argument is sentinial value

print(next(t))
print(next(t))
#print(t.send(5))
print(next(t))
print(next(t))
print(next(t))
print(next(t))
print(next(t))
print(next(t))
                
