from threading import Thread
import time

class CountdownTask:
	def __init__(self):
		self._running = True
	def terminate(self):
		self._running = False
		print('Request To terminate')
	def run(self, n):
		while self._running and n > 0:
			print('T-minus', n)
			n -= 1
			time.sleep(1)
		print('Exiting normally')

def status(t):
	if t.is_alive():
		print('Still running')
	else:
		print('Completed')
		

c = CountdownTask()
t = Thread(target=c.run, args=(10,))
t.start()
status(t)
time.sleep(4)
c.terminate()
t.join()
status(t)
