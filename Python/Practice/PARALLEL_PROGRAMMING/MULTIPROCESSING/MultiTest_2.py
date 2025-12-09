import multiprocessing
import time
from pytube import YouTube

def run1(n):

	print('Enter into process')
	
##	while n > 0:
##		#a = input('Enter anything')
##		print(n)
##		n -= 1
##		time.sleep(1)
	u = 'https://www.youtube.com/watch?v=tW0KOXrOLG8'
	yt = YouTube(u)
	print('Exiting Normally')


if __name__ == "__main__":

	p = multiprocessing.Process(target=run1,args=(10,))
	print ('Process before execution:', p, p.is_alive())
	p.start()
	print ('Process running:', p, p.is_alive())
	time.sleep(60)
	p.terminate()
	print ('Process terminated:', p, p.is_alive())
	p.join()
	print ('Process joined:', p, p.is_alive())
	print ('Process exit code:', p.exitcode)


		


		
        
