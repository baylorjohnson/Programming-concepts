#ifndef TRIANGLE_H
#define TRIANGLE_H

#include "LinkedList.hpp"

#include <SFML/Graphics.hpp>
using namespace sf;

#include <iostream>
using namespace std;



struct Position{
    
    double mX, mY;

    Position(){

        mX = 0;
        mY = 0;

    }

    Position(int x, int y){

        mX = x;
        mY = y;

    }

};



class Triangle{


    public:

    Triangle();

    ~Triangle();

    void setColor(const Color color);

    void draw(RenderTarget& window);

    virtual bool setCoordinates(double x1, double y1, double x2, double y2, double x3, double y3) = 0;



    protected:

    int verts;

    Position *coords;



    private:

    Color mColor;

};



class ScaleneTriangle : public Triangle{
public:

    bool setCoordinates(double x1, double y1, double x2, double y2, double x3, double y3) override;

};



class IsoscelesTriangle : public Triangle{
public:

    bool setCoordinates(double x1, double y1, double x2, double y2, double x3, double y3) override;

};



class EquilateralTriangle : public Triangle{
public:

    bool setCoordinates(double x1, double y1, double x2, double y2, double x3, double y3) override;

};

#endif