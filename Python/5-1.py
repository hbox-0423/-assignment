import turtle
import random
import time


screen = turtle.Screen()
screen.setup(500, 500)
screen.tracer(0)
screen.addshape("dog.gif")
screen.addshape("cookie.gif")


player = turtle.Turtle()
player.shape("dog.gif")
player.penup()
player.goto(0, 0)


score = 0
display = turtle.Turtle()
display.hideturtle()
display.penup()
display.goto(-210, 200)
display.write(f"점수={score}", font=("Arial", 20, "italic"))


cookies = []
for _ in range(5):
    cookie = turtle.Turtle()
    cookie.shape("cookie.gif")
    cookie.penup()
    x = random.randint(-200, 200)
    y = random.randint(-200, 200)
    cookie.goto(x, y)
    cookies.append(cookie)


def move_cookies():
    for c in cookies:
        dx = random.randint(-15, 15)
        dy = random.randint(-15, 15)
        new_x = c.xcor() + dx
        new_y = c.ycor() + dy
        if -230 < new_x < 230 and -230 < new_y < 230:
            c.goto(new_x, new_y)
    screen.ontimer(move_cookies, 500)

move_cookies()

def moveRight():
    player.setheading(0)
    player.forward(10)

def moveLeft():
    player.setheading(180)
    player.forward(10)

def moveUp():
    player.setheading(90)
    player.forward(10)

def moveDown():
    player.setheading(270)
    player.forward(10)

screen.listen()
screen.onkeypress(moveRight, "Right")
screen.onkeypress(moveLeft, "Left")
screen.onkeypress(moveUp, "Up")
screen.onkeypress(moveDown, "Down")


start = time.time()
limit = 30 
while True:
    now = time.time()
    if now - start > limit:
        break

    for cookie in cookies:
        if player.distance(cookie) < 30:
            cookie.goto(random.randint(-200, 200), random.randint(-200, 200))
            score += 1
            display.clear()
            display.write(f"점수={score}", font=("Arial", 20, "italic"))

    screen.update()
