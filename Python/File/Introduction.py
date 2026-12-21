#File I/O in Python
#Python can be used to perform operations on a file.(read & write)
'''Types of all files
1.Text Files: .txt,.docx,.log etc.
2.Binary Files: .mp4,.mov,.png,.jpeg etc
Open,read & close File
We have to open a file before reading or writing.
f = open("file_name","mode")
Example of file name = sample.txt,demo.docx
Example of file mode = r:read mode,w:write mode
data = f.read()   f.close()
'r'=Open for reading(default)
'w'=Open for writing,truncating the file first
'x'=Create a new file and open it for writing
'a'=Open for writing,appending to the end of the file if it exists
'b'=binary mode
't'=text mode(default)
'+'=Open a disk file for updating(reading and writing)
With Syntax
with open("demo.txt","a") as f:
data = f.read()'''
with open("demo.txt","r") as f:
    data = f.read()
    print(data)
'''Deleting a file 
Using the os module 
Module (like a code library)is a file written by another programmer that generally
has a functions we can use.
import os
os.remove(filename)'''