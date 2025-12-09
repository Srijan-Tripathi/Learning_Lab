Calc = [lambda x,y : x+y,
        lambda x,y : x-y,
        lambda x,y : x*y,
        lambda x,y : x/y]

op = {'+' : 0,'-' : 1,'*' : 2,'/' : 3}

x = int(input('Enter operand1 : '))
y = int(input('Enter operand1 : '))
z = input('Enter operator +,-,*,/ : ')

w = op[z]

print(Calc[w](x,y))
