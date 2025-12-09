Calc = {'+' : lambda x,y : x+y ,
        '-' : lambda x,y : x-y,
        '*' : lambda x,y : x*y,
        '/' : lambda x,y : x/y }
x = int(input('Enter operand1 : '))
y = int(input('Enter operand1 : '))
z = input('Enter operator +,-,*,/ : ')

print(Calc[z](x,y))
