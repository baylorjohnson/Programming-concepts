#include "Triangle.h"
#include <cmath>


Triangle::Triangle(){

    mColor = Color(0, 0, 0); //white
    coords = new Position[3];

}


void Triangle::setColor(const Color color){

    mColor = color;

}


void Triangle::draw(RenderTarget& window){

    ConvexShape triangle;
    triangle.setPointCount(3);
    triangle.setPoint(0, Vector2f(this->coords[0].mX, this->coords[0].mY));
    triangle.setPoint(1, Vector2f(this->coords[1].mX, this->coords[1].mY));
    triangle.setPoint(2, Vector2f(this->coords[2].mX, this->coords[2].mY));
    triangle.setFillColor( this->mColor );
    window.draw( triangle );


}


bool Triangle::setCoordinates(double x1, double y1, double x2, double y2, double x3, double y3){

    coords[0].mX = x1;
    coords[0].mY = y1;
    coords[1].mX = x2;
    coords[1].mY = y2;
    coords[2].mX = x3;
    coords[2].mY = y3;

    return true;

}




bool ScaleneTriangle::setCoordinates(double x1, double y1, double x2, double y2, double x3, double y3){

    int length1 = sqrt(pow((x2 - x1), 2) + pow((y2 - y1), 2));
    int length2 = sqrt(pow((x3 - x2), 2) + pow((y3 - y2), 2));
    int length3 = sqrt(pow((x1 - x3), 2) + pow((y1 - y3), 2));

    if( (length1 + length2 > length3 || length2 + length3 > length1 || length3 + length1 > length2 ) && length1 > 0 && length2 > 0 && length3 > 0){

        coords[0].mX = x1;
        coords[0].mY = y1;
        coords[1].mX = x2;
        coords[1].mY = y2;
        coords[2].mX = x3;
        coords[2].mY = y3;

        return true;

    }else{

        return false;

    }

}



bool IsoscelesTriangle::setCoordinates(double x1, double y1, double x2, double y2, double x3, double y3){

    int length1 = sqrt(pow((x2 - x1), 2) + pow((y2 - y1), 2));
    int length2 = sqrt(pow((x3 - x2), 2) + pow((y3 - y2), 2));
    int length3 = sqrt(pow((x1 - x3), 2) + pow((y1 - y3), 2));

    if((length1 + length2 > length3 || length2 + length3 > length1 || length3 + length1 > length2 ) 
    && length1 > 0 && length2 > 0 && length3 > 0 && 
    (length1 == length2 || length2 == length3 || length3 == length1)){

        coords[0].mX = x1;
        coords[0].mY = y1;
        coords[1].mX = x2;
        coords[1].mY = y2;
        coords[2].mX = x3;
        coords[2].mY = y3;

        return true;

    }else{

        return false;
        
    }

}




bool EquilateralTriangle::setCoordinates(double x1, double y1, double x2, double y2, double x3, double y3){

    int length1 = sqrt(pow((x2 - x1), 2) + pow((y2 - y1), 2));
    int length2 = sqrt(pow((x3 - x2), 2) + pow((y3 - y2), 2));
    int length3 = sqrt(pow((x1 - x3), 2) + pow((y1 - y3), 2));

    cout << "Length1 = " << length1 << endl;
    cout << "Length2 = " << length1 << endl;
    cout << "Length3 = " << length1 << endl;

    if((length1 + length2 > length3 || length2 + length3 > length1 || length3 + length1 > length2 ) 
    && length1 > 0 && length2 > 0 && length3 > 0 &&
    (length1 == length2 && length2 == length3 && length3 == length1)){

        coords[0].mX = x1;
        coords[0].mY = y1;
        coords[1].mX = x2;
        coords[1].mY = y2;
        coords[2].mX = x3;
        coords[2].mY = y3;

        return true;

    }else{

        return false;
        
    }

}