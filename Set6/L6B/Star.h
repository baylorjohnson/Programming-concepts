#ifndef TRIANGLE_H
#define TRIANGLE_H

#include <SFML/Graphics.hpp>
using namespace sf;

#include <iostream>
using namespace std;




class Star{


    public:

    Star();

    Star(float, float, float);

    ~Star();

    float getXInput();

    float getYInput();

    float getXPixel();

    float getYPixel();

    float getBrightness();

    void setXInput(float);

    void setYInput(float);

    void setBrightness(float);

    float getTransformedX(int);

    float getTransformedY(int);

    Color getGrayscaleColor(float);


    private:

    float mXInput;

    float mYInput;

    float mBrightness;

    float mXPixel;

    float mYPixel;

};


#endif