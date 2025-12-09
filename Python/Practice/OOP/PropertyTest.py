class TestOne :
    def __init__(self,value):
        self.fn = value

    @property
    def fn(self):
        return self._fn

    @fn.setter
    def fn(self,value):
        if not isinstance(value,str):
            raise TypeError('Expected a string')
        self._fn = value

    @fn.deleter
    def fn(self):
        raise AttributeError('Can not delete attribute')


t1 = TestOne('Srijan')
print(t1.fn)

#t1.fn = 42  ## will raise an error

#t2 = TestOne(42) ## this will also raise an error as it will call setter function
