from tkinter import *
from datetime import datetime
from zoneinfo import ZoneInfo
import random
import math
root = Tk()
root.title("Happy New Year 2027")
root.geometry("1000x650")
root.resizable(False, False)
root.config(bg="#080D25")
canvas = Canvas(
    root,
    width=1000,
    height=650,
    bg="#080D25",
    highlightthickness=0
)
canvas.pack()
# Background stars
for i in range(100):
    x = random.randint(0, 1000)
    y = random.randint(0, 650)
    canvas.create_oval(
        x, y, x+2, y+2,
        fill="white",
        outline=""
    )
# Main Heading
canvas.create_text(
    500, 105,
    text="✦  HAPPY NEW YEAR  ✦",
    font=("Arial", 30, "bold"),
    fill="#FFD700"
)
# Year Shadow
canvas.create_text(
    503, 270,
    text="2027",
    font=("Arial", 125, "bold"),
    fill="#5B3A08"
)
# Main Year
year_text = canvas.create_text(
    500, 260,
    text="2027",
    font=("Arial", 125, "bold"),
    fill="#FFD700"
)
# Greeting
canvas.create_text(
    500, 365,
    text="A NEW BEGINNING  •  NEW DREAMS",
    font=("Arial", 20, "bold"),
    fill="#FFFFFF"
)
canvas.create_text(
    500, 405,
    text="May your year be filled with happiness and success!",
    font=("Arial", 14),
    fill="#B8C7E8"
)
# Clock
clock_text = canvas.create_text(
    500, 490,
    text="00:00:00 AM",
    font=("Arial", 35, "bold"),
    fill="#00FFFF"
)
# Date
date_text = canvas.create_text(
    500, 535,
    text="Loading date...",
    font=("Arial", 17),
    fill="#FFD700"
)
canvas.create_text(
    500, 610,
    text="★  WELCOME TO 2027  ★",
    font=("Arial", 14, "bold"),
    fill="#FFFFFF"
)
# Confetti
confetti = []
colors = [
    "#FFD700", "#FF1493", "#00FFFF",
    "#FF4500", "#7CFC00", "#FFFFFF"
]
for i in range(90):
    x = random.randint(0, 1000)
    y = random.randint(0, 650)
    size = random.randint(3, 7)
    item = canvas.create_oval(
        x, y, x+size, y+size,
        fill=random.choice(colors),
        outline=""
    )
    confetti.append(item)
# Fireworks
fireworks = []
def create_firework():
    x = random.randint(100, 900)
    y = random.randint(60, 250)
    color = random.choice(colors)
    for i in range(35):
        angle = (2 * math.pi * i) / 35
        speed = random.uniform(2, 5)
        dx = math.cos(angle) * speed
        dy = math.sin(angle) * speed
        particle = canvas.create_oval(
            x, y, x+5, y+5,
            fill=color,
            outline=""
        )
        fireworks.append([particle, dx, dy, 35])
def animate():
    # Move confetti
    for item in confetti:
        canvas.move(
            item,
            random.uniform(-1, 1),
            random.uniform(2, 5)
        )
        x1, y1, x2, y2 = canvas.coords(item)
        if y1 > 650:
            canvas.coords(
                item,
                random.randint(0, 1000),
                0,
                random.randint(0, 1000) + 5,
                5
            )
    # Move fireworks
    for particle in fireworks[:]:
        item, dx, dy, life = particle
        canvas.move(item, dx, dy)
        particle[3] -= 1
        if particle[3] <= 0:
            canvas.delete(item)
            fireworks.remove(particle)
    # Random fireworks
    if random.randint(1, 12) == 1:
        create_firework()
    root.after(40, animate)
# Live Bangladesh Clock
def update_clock():
    now = datetime.now(ZoneInfo("Asia/Dhaka"))
    canvas.itemconfig(
        clock_text,
        text=now.strftime("%I:%M:%S %p")
    )
    canvas.itemconfig(
        date_text,
        text=now.strftime("%A, %d %B %Y")
    )
    root.after(1000, update_clock)
# Year color animation
def glow():
    colors_glow = [
        "#FFD700",
        "#FFFFFF",
        "#FFA500",
        "#00FFFF"
    ]
    color = random.choice(colors_glow)
    canvas.itemconfig(year_text, fill=color)
    root.after(700, glow)
update_clock()
animate()
glow()
root.mainloop()