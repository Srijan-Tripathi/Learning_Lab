class TestOne :
    def __init__(self,a):
        self.la = a[:]

    def __iter__(self):
        return iter(self.la)

a = [1,2,3,4,5,6,7,8,9,10]

T1 = TestOne(a)

for t in T1 :
    print(t)
    

##class TestTwo :
##    def __init__(self,a):
##        self.la = a[:]
##
##    def __iter__(self):
##        return self
##
##    def __next__(self):
##        
##        while True :
##            try :
##                return 
##            
##        raise StopIteration   
##            
##         
##
##a = [1,2,3,4,5,6,7,8,9,10]
##
##T2 = TestThree(a)
##
##for t in T2 :
##    print(t) 

class TestThree :
    def __init__(self,a):
        self.la = a[:]

    def __iter__(self):
        self.counter = -1
        return self

    def __next__(self):
        
        while self.counter < len(self.la) -1:
            self.counter += 1
            
            if self.la[self.counter]%2 == 0:
                return self.la[self.counter]
            
        raise StopIteration   
            
         

a = [1,2,3,4,5,6,7,8,9,10]

T2 = TestThree(a)

for t in T2 :
    print(t)   
