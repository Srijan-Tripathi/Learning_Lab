from threading import Thread
import time

class ChildThread():
	def __init__(self,ThreadName):
		self.ThreadName = ThreadName
		self._running = True
	def run(self):
		print('{} Started Running'.format(self.ThreadName))

		while True:
##			print('For {} Enter Anything'.format(self.ThreadName),end = ' : ')
##			a = input()

			if a :
				break

		print('{} Exiting normally'.format(self.ThreadName))

	def terminate(self):
		self._running = False
		print('Request To terminate {} received'.format(self.ThreadName))

class TimeCount:
	def __init__(self,ThreadCount):
		self.ThreadName = 'TC-'+str(ThreadCount)
		self._running = True
		a  = 'CT-'+str(ThreadCount)
		self.CT = ChildThread(a)
		self.ThreadCount = ThreadCount
		

	def run(self,n):
		print('{} Started Running'.format(self.ThreadName))
		
		t = Thread(target=self.CT.run, args=())
		t.start()
		while self._running and n > 0:
			print(self.ThreadName,' - ', n)
			n -= 1
			time.sleep(1)
		print('{} Exiting normally'.format(self.ThreadName))
		print('{} Request Terminating CT-{}'.format(self.ThreadName,self.ThreadCount))
		self.CT.terminate()
		t.join()

		if not t.is_alive():
			print('Completed CT-{}'.format(self.ThreadCount))


if __name__ == "__main__":
	TC = [None for i in range(5)]
	t = [None for i in range(5)]

	for j in range(5):
		TC[j] = TimeCount(j)
		t[j] = Thread(target=TC[j].run, args=(5,))
		t[j].start()
		


		
        
