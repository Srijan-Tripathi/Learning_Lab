class TestFour :
    def __init__(self, a):
        self.la = a[:]
    def __iter__(self):
       self.counter = 0
       return self
    def __next__(self):
        try :
            item = self.la[self.counter]
        except IndexError:
            raise StopIteration
        self.counter +=2
        return item

a = [1,2,3,4,5,6,7,8,9,10]

T1 = TestFour(a)
t = iter(T1)
print(next(t))
print(next(t))

print('-----------------------------------')

for t1 in T1:
    print(t1)


class TestFive :
    def __init__(self,a):
        self.la = a[:]
    def __iter__(self):
        self.counter = 0
        self.revcounter = len(self.la) -1
        return self
    def __next__(self):
        try :
            item = self.la[self.counter]
        except IndexError:
            raise StopIteration
        self.counter +=2
        return item
    def __reversed__(self):
        try :
            item = self.la[self.revcounter]
        except IndexError:
            raise StopIteration
        self.revcounter -=2
        return item


a = [1,2,3,4,5,6,7,8,9,10]

T2 = TestFive(a)
t = iter(T2)

print('-----------------------------------')

print(next(t))
print(next(t))

print('-----------------------------------')

for t1 in T2:
    print(t1)

print('-----------------------------------')

print(reversed(t))
print(reversed(t))
            
print('-----------------------------------')


for t1 in T2:
    print(reversed(t1))
