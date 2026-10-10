try:
    import turtle
    import math
    import random
except ImportError as exc:
    raise SystemExit(
        "Turtle cannot run because Tkinter is missing or blocked in this Python install. "
        "Install a standard Python from python.org and select it in VS Code."
    ) from exc

screen = turtle.Screen()
screen.bgcolor("black")

t = turtle.Turtle()
t.speed(0)
t.hideturtle()
t.pensize(1)

colors = ["red", "orange", "yellow", "green", "blue", "indigo", "violet", "cyan", "magenta", "white"]


for i in range(120):
    t.penup()
    t.goto(0, 0)

    angle = i * (math.pi * 2) / 120

    x = 16 * (math.sin(angle) ** 3) * 12
    y = (13 * math.cos(angle)
         -5 * math.cos(2 * angle)
         -2 * math.cos(3 * angle)
         -math.cos(4 * angle)) * 12

    c = random.choice(colors)
    t.color(c)
    t.pendown()
    t.goto(x, y)

    for _ in range (8):
        t.forward(6)
        t.backward(6)
        t.right(45)

turtle.done()