from tkinter import *
from datetime import datetime
from zoneinfo import ZoneInfo
clock = Tk()
clock.title("Bangladesh Digital Clock")
clock.geometry("1000x500")
clock.config(bg="green")
# Time Label
lab_hr = Label(
    clock,
    text="00:00:00 AM",
    font=("Times New Roman", 60, "bold"),
    bg="green",
    fg="white"
)
lab_hr.pack(expand=True)
# Date Label
lab_date = Label(
    clock,
    text="Date",
    font=("Times New Roman", 30, "bold"),
    bg="green",
    fg="yellow"
)
lab_date.pack(expand=True)
def update_clock():
    # Bangladesh Current Time
    bd_time = datetime.now(ZoneInfo("Asia/Dhaka"))
    # Time with AM/PM
    current_time = bd_time.strftime("%I:%M:%S %p")
    # Current Date
    current_date = bd_time.strftime("%A, %d %B %Y")
    lab_hr.config(text=current_time)
    lab_date.config(text=current_date)
    clock.after(1000, update_clock)
update_clock()
clock.mainloop()