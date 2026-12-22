f = open("demo.txt","w")
f.write("Hello Mahin.How are you?")
f.close()
#Writing (overwriting)
with open("notes.txt","w") as f:
    f.write("Day 20 -File Handaling\n")
    f.write("Learning read and write.\n")
#Appending
with open("notes.txt","a") as f:
    f.write("Appending new line.\n")
#Cleaning data in file
cleaned = []
with open("notes.txt","r") as f:
    for line in f:
        cleaned.append(line.strip().title())
with open("Cleaned_Output.txt","w") as f:
    for i in cleaned:
        f.write(i + "\n")
#Counting lines
count = 0
with open("notes.txt","r") as f:
    for _ in f:
        count += 1
print("Total Lines:",count)