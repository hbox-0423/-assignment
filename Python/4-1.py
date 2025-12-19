import turtle
import time
import random

width, height = 600, 300
gravity = 0.05
coef_res = 0.90

screen = turtle.Screen()
screen.setup(width, height + 100)
screen.tracer(0)

balls = []

for color in ["orange", "blue"]:
    ball = turtle.Turtle()
    ball.color(color)
    ball.shape("circle")
    ball.up()
    ball.goto(random.randint(-100, 100), height / 2)
    ball.down()
    balls.append({
        "obj": ball,
        "x": ball.xcor(),
        "y": ball.ycor(),
        "vx": random.uniform(-0.5, 0.5),
        "vy": random.uniform(0.5, 1.5)
    })

while True:
    for b in balls:
        b["x"] += b["vx"]
        b["y"] += b["vy"]
        b["vy"] -= gravity

        if b["y"] < -height / 2:
            b["vy"] = -b["vy"] * coef_res
            b["y"] = -height / 2

        if b["x"] > width / 2 or b["x"] < -width / 2:
            b["vx"] = -b["vx"]

        b["obj"].goto(b["x"], b["y"])

    screen.update()
