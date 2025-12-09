##def multiply_by(num):
##  def multiply_by_num(k):
##    return num * k
##  return multiply_by_num
##  
##five = multiply_by(5)
##print(five(2))	# 10
##print(five(4))	# 20
## 
##decimal = multiply_by(10)
##print(decimal(20))	# 200
##print(decimal(3))	# 30


text = "global text"

def outer_func():
    text = "enclosing text"
    def inner_func():
        nonlocal text
        text = "inner text"
        print('inner_func:', text)
    print('outer_func:', text)
    inner_func()
    print('outer_func:', text)

print('global:', text)
outer_func()
print('global:', text)
