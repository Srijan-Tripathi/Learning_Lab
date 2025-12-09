import threading
import time

class myThread (threading.Thread):
	def __init__(self, threadID, name):
		threading.Thread.__init__(self)
		self.threadID = threadID
		self.name = name
	def run(self):
		global counter
		print("Starting " + self.name)
		counter = 10
		print_time(self.name,1)
		print("Exiting " + self.name)
      
	def stop(self):
		global counter
		print("Stopping " + self.name)
		counter = -1

def print_time(threadName,delay):
	global counter
	print('Enter here',counter)
	while counter > 0:
		time.sleep(delay)
		print(str(counter))
		counter -= 1
	print('Exit here',counter)

thread1 = myThread(1, "Thread-1")
thread1.start()
print(thread1.isAlive())
time.sleep(5)
thread1.stop()
thread1.join()
print(thread1.isAlive())



      
