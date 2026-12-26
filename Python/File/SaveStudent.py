def save_student():
    name = input("Enter Name:")
    student_id = input("Enter ID:")
    department = input("Enter Department:")
    with open("Student.txt","a") as f:
        f.write(f"Name: {name}\n")
        f.write(f"ID:{student_id}\n")
        f.write(f"Department:{department}\n")
        f.write("----------------------------")
        print("Student Information Saved!")
def show_student():
    try:
        with open("Students.txt","r") as f:
            print(f.read())
    except FileNotFoundError:
            print("No Student Data found!")
save_student()
show_student()           