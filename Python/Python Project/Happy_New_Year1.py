from tkinter import *
import random
import math
root = Tk()
root.title("Happy New Year 2027")
root.geometry("1100x650")
root.resizable(False, False)
WIDTH = 1100
HEIGHT = 650
bg = "#061426"
gold = "#FFD36A"
canvas = Canvas(
    root,
    width=WIDTH,
    height=HEIGHT,
    bg=bg,
    highlightthickness=0
)
canvas.pack()
# Background stars
for i in range(180):
    x = random.randint(0, WIDTH)
    y = random.randint(0, HEIGHT)
    canvas.create_oval(
        x, y, x+2, y+2,
        fill="#A9B8C9",
        outline=""
    )
# Header
canvas.create_text(
    550, 115,
    text="HAPPY",
    font=("Arial", 30),
    fill=gold
)
canvas.create_text(
    550, 180,
    text="New Year",
    font=("Segoe Script", 65, "italic"),
    fill=gold
)
# 2027 shadow
canvas.create_text(
    550, 395,
    text="2027",
    font=("Arial", 190, "bold"),
    fill="#725020"
)
# Main year
canvas.create_text(
    550, 380,
    text="2027",
    font=("Arial", 190, "bold"),
    fill=gold
)
# Fireworks particles
particles = []
firework_colors = [
    "#FFD700",
    "#FFF2B2",
    "#FFB347",
    "#FFFFFF",
    "#FFDC73"
]
def create_firework(x, y):
    color = random.choice(firework_colors)
    for i in range(65):
        angle = random.uniform(0, 2 * math.pi)
        speed = random.uniform(2, 7)
        dx = math.cos(angle) * speed
        dy = math.sin(angle) * speed
        size = random.randint(2, 4)
        particle = canvas.create_oval(
            x, y,
            x+size, y+size,
            fill=color,
            outline=""
        )
        particles.append([
            particle, dx, dy, 45
        ])
# Initial fireworks
create_firework(180, 330)
create_firework(900, 320)
create_firework(550, 370)
def animate():
    for p in particles[:]:
        item, dx, dy, life = p
        canvas.move(item, dx, dy)
        p[1] *= 0.985
        p[2] = p[2] * 0.985 + 0.04
        p[3] -= 1
        if p[3] <= 0:
            canvas.delete(item)
            particles.remove(p)
    # Random fireworks
    if random.randint(1, 5) == 1:
        x = random.randint(100, 1000)
        y = random.randint(230, 500)
        create_firework(x, y)
    root.after(30, animate)
# Bottom message
canvas.create_text(
    550, 580,
    text="✦  NEW YEAR • NEW HOPE • NEW DREAMS  ✦",
    font=("Arial", 18, "bold"),
    fill=gold
)
animate()
root.mainloop()