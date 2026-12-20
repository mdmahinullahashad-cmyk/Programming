Year = int(input("Enter a Year="))
if Year%400==0 and Year%100==0:
    print("Leap Year")
elif Year%4==0 and Year%100!=0:
    print("Leap Year")
else:
    print("Not a leap Year")