from threading import Thread
import time

class ChildThread():
	def __init__(self,ThreadName):
		self.ThreadName = ThreadName
		self._running = True
	def run(self):
		print('{} Started Running'.format(self.ThreadName))

		while True:
			print('For {} Enter Anything'.format(self.ThreadName),end = ' : ')
			a = input()

			if a :
				break

		print('{} Exiting normally'.format(self.ThreadName))

	def terminate(self):
		self._running = False
		print('Request To terminate {} received'.format(self.ThreadName))

class TimeCount:
	def __init__(self,ThreadCount,CTobj,t):
		self.ThreadName = 'TC-'+str(ThreadCount)
		self._running = True
		a  = 'CT-'+str(ThreadCount)
		#self.CT = ChildThread(a)
		self.ThreadCount = ThreadCount
		self.CTobj = CTobj
		self.t = t
		

	def run(self,n):
		print('{} Started Running'.format(self.ThreadName))
		
##		self.t = Thread(target=self.CT.run, args=())
##		self.t.start()
		while self._running and n > 0:
			print(self.ThreadName,' - ', n)
			n -= 1
			time.sleep(1)
		print('{} Exiting normally'.format(self.ThreadName))
		print('{} Request Terminating CT-{}'.format(self.ThreadName,self.ThreadCount))
		self.CTobj.terminate()
		self.t.join()

		if not self.t.is_alive():
			print('Completed CT-{}'.format(self.ThreadCount))


if __name__ == "__main__":
	TC = [None for i in range(5)]
	t = [None for i in range(5)]
	CT = [None for i in range(5)]
	t1 = [None for i in range(5)]
	

	for j in range(5):
		CT[j] = ChildThread(j)
		t1[j] = Thread(target=CT[j].run, args=())

		
		TC[j] = TimeCount(j,CT[j],t1[j])
		t[j] = Thread(target=TC[j].run, args=(5,))

		t1[j].start()
		t[j].start()
		


		
        
