#include "Star.h"



Star::Star(){

    mXInput = 0.0;
    mYInput = 0.0;
    mBrightness = 0.0;
    mXPixel = 0;
    mXPixel = 0;

}


Star::Star(float x, float y, float brightness){

    mXInput = x;
    mYInput = y;
    mBrightness = brightness;
    mXPixel = 0;
    mYPixel = 0;

}


float Star::getXInput(){

    return mXInput;

}


float Star::getYInput(){

    return mYInput;

}


float Star::getBrightness(){

    return mBrightness;
}


float Star::getXPixel(){

    return mXPixel;

}


float Star::getYPixel(){

    return mYPixel;
}


void Star::setXInput(float x){

    mXInput = x;

}


void Star::setYInput(float y){

    mYInput = y;

}


void Star::setBrightness(float brightness){

    mBrightness = brightness;

}


float Star::getTransformedX(int width){

    mXPixel = ( mXInput + 1 ) * width / 2;
    return mXPixel;

}


float Star::getTransformedY(int height){

    mYPixel = ( -mYInput + 1 ) * height / 2;
    return mYPixel;

}


Color Star::getGrayscaleColor(float brightest){

    float invertedBrightness = brightest - this->getBrightness();
    int shadeOfGray = (int)( ( 255.0 * invertedBrightness ) / brightest );
    Color color = Color(shadeOfGray, shadeOfGray, shadeOfGray);
    return color;

}



Star::~Star(){

    
}