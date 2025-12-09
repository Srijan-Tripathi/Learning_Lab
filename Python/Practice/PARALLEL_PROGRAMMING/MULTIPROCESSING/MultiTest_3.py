import multiprocessing
import time

def run1(n,val):

	print('Enter into process')
	
	val['Name']= 'Srijan'

	print('Exiting Normally')


if __name__ == "__main__":

	manager = multiprocessing.Manager()
	val = manager.dict()
	
	p = multiprocessing.Process(target=run1,args=(10,val))
	print ('Process before execution:', p, p.is_alive())
	p.start()
	
	
	print ('Process running:', p, p.is_alive())
	time.sleep(15)
	p.terminate()
	print ('Process terminated:', p, p.is_alive())
	p.join()
	print ('Process joined:', p, p.is_alive())
	print('Return Value ',val.values())
	print ('Process exit code:', p.exitcode)


		


		
        
