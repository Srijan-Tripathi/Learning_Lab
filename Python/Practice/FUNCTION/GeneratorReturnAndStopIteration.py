##When a return statement is encountered, control proceeds as in any function return,
##
##executing the appropriate finally clauses (if any exist).
##Then a StopIteration exception is raised, signalling that the iterator
##is exhausted.
##A StopIteration exception is also raised if control flows off the
##end of the generator without an explicit return.
##
##Note that return is not always equivalent to raising StopIteration:
##the difference lies in how enclosing try/except constructs are treated


def f1():
    try:
        return ##This will always execute
    except:
        yield 1


def f2():
    try:
        raise StopIteration ##This will execute only when there is an error
    except:
        yield 42

print(list(f1())) ## Output -> []
print(list(f2())) ## Output -> [42]


      
