class Test:

	name = 'Srijan'

	def __init__(self):

		self.name = 'Jayita'


	def prn1(self):

		print('Inside Instance Method : {}'.format(self.name))

	@classmethod

	def prn2(cls,Name = None):

		if Name :
			cls.name = Name

		print('Inside class Method : {}'.format(cls.name))



Test.prn2()
Test.prn2('Srijita')

T1 = Test()
T1.prn1()
T1.prn2()		#if class method and instance method has the same name then when calling from an object, always class method will be invoked.
T1.prn2('Bumba')
    
