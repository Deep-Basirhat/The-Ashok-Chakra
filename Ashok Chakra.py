from turtle import *
import math
import canvasvg

speed(0)
width(2.2)
color("navy blue")
r1 = 300

def Circle(r):
    pu()    
    lt(90)
    fd(r)
    rt(90)    
    pd()
    rL = 2 * r * (math.pi)
    for i in range(360):
        fd((rL / 360))
        rt(1)
    pu()
    rt(90)
    fd(r)
    lt(90)
    pd()

def Line(r):
    """      A
            /|
           / |
          /  |
       B '---' O 
"""
    rL = 2 * r * (math.pi)
    bo = rL / (48 * 2)
    ao = r
    ba = math.sqrt(((pow(bo, 2)) + (pow(ao, 2))))
    abo = math.asin((ao / ba))
    Fabo = (180 / math.pi) * abo
    # Draw
    pu()
    fd(r / 16)
    lt(90)
    fd(r)
    rt(90)
    pd()
    for i in range(24):
        lt(Fabo)
        fd(ba)
        bk(ba)
        rt(Fabo)
        rt(Fabo)
        fd(ba)
        bk(ba)
        lt(Fabo)
        pu()
        fd(bo * 2)
        pd()
        rt(180 + Fabo)
        fd(ba)
        bk(ba)
        lt(Fabo + Fabo)
        fd(ba)
        bk(ba)
        lt(180 -  Fabo)
        rt(360 / 48)
        pu()
        fd(bo * 2)
        pd()
        rt(360 / 48)

def SCircle():
    pu()
    bk(r1 / 17)
    lt(90)
    fd(r1)
    rt(90)
    pd()

    rL = 2 * r1 * (math.pi)
    for i in range(24):
        fd((rL / 48))
        rt(360 / 48)
        rt(90)
        pd()
        for i in range(180):
            fd((2 * ((rL / 48) / 2) * (math.pi)) / 360)
            lt(1)
        rt(90 + (360 / 48))
        pu()

    pu()
    rt(90)
    fd(r1)
    lt(90)
    pd()

Circle(r1)
Circle(r1 * 1.1)
Circle(r1 / 10)
SCircle()
Line((r1 / 2))
ht()

canvasvg.saveall("The_Ashok_Chakra.svg", turtle.getscreen().getcanvas())
turtle.Screen().exitonclick()
