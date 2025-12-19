import turtle
import math
import random

player = turtle.Turtle()
player.shape("turtle")
screen = player.getscreen()
screen.bgcolor("black")
screen.setup(800, 600)
player.color("yellow")
player.goto(-300, 0)
velocity = 70
player.left(45)

targets = []
score = 0

score_writer = turtle.Turtle()
score_writer.color("white")
score_writer.penup()
score_writer.hideturtle()
score_writer.goto(300, 250)

def update_score():
    score_writer.clear()
    score_writer.write(f"Score: {score}", align="right", font=("Arial", 16, "bold"))

def spawn_target():
    target = turtle.Turtle()
    target.shape("circle")
    target.color("red")
    target.penup()
    target.speed(0)
    x = random.randint(100, 300)
    y = random.randint(100, 300)
    target.goto(x, y)
    targets.append(target)

for _ in range(3):
    spawn_target()

def turnleft():
    player.left(5)

def turnright():
    player.right(5)

def turnup():
    global velocity
    velocity += 10

def turndown():
    global velocity
    velocity -= 10

def fire():
    global score
    x = -300
    y = 0
    player.color(random.random(), random.random(), random.random())
    player.goto(x, y)
    angle = player.heading()
    vx = velocity * math.cos(angle * math.pi / 180.0)
    vy = velocity * math.sin(angle * math.pi / 180.0)
    while player.ycor() >= 0:
        vx = vx
        vy = vy - 10
        x = x + vx
        y = y + vy
        player.goto(x, y)
        player.stamp()

        for target in targets:
            if player.distance(target) < 20:
                target.hideturtle()
                targets.remove(target)
                score += 10000
                update_score()
                spawn_target()

update_score()

screen.onkeypress(turnleft, "Left")
screen.onkeypress(turnright, "Right")
screen.onkeypress(turnup, "Up")
screen.onkeypress(turndown, "Down")
screen.onkeypress(fire, "space")
screen.listen()
turtle.mainloop()
