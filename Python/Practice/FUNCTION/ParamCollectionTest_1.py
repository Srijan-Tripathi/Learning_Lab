def print_params(*params):
    print(params)

def print_params_2(title,*params):
    print(title)
    print(params)

def print_param_3(**param):
    print(param)
    print(*param)

    for pr in param.keys() :
        print(pr,' = ',param[pr])

print_params('Testing')
print_params(1,2,3)

print_params_2('Params :',1,2,3)
print_params_2('Params :')

#print_params_2('Params :',someting = 42)

print_param_3(x=1,y=2,z=3)

