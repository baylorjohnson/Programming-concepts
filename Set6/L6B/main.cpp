#include <fstream>
#include <iostream>
using namespace std;

#include "Star.h"

#include <SFML/Graphics.hpp>
using namespace sf;


int main() {

    vector<Star> stars;

    ifstream myDataIn( "stars.txt" );

    if( myDataIn.fail() ) {

        cerr << "Could not open \"stars.txt\"" << endl;

        return -1;

    }

    double x;
    double y;
    double z;
    double brightness;
    int hdNum;
    int hrNum;
    float brightest = 0.0;


    while( !myDataIn.eof() ) {

        myDataIn >> x;
        myDataIn >> y;
        myDataIn >> z;
        myDataIn >> brightness;
        myDataIn >> hdNum;
        myDataIn >> hrNum;

        Star tempStar(x, y, brightness);

        if(tempStar.getBrightness() > 0.0 && tempStar.getBrightness() < 8.0){

            stars.push_back(tempStar);
            
            if(tempStar.getBrightness() > brightest){

                brightest = tempStar.getBrightness();

            }
        }

    }

    myDataIn.close();

    // create a window
    int width = 640;
    int height = 640;
    RenderWindow window( VideoMode(width, height), "SFML Test" );

    /////////////////////////////////////
    // BEGIN ANY FILE LOADING

    // perform any file processing once before draw loop begins

    //  END  ANY FILE LOADING
    /////////////////////////////////////

    // create an event object once to store future events
    Event event;

    while( window.isOpen() ) {
        // clear any existing contents
        window.clear();

        /////////////////////////////////////
        // BEGIN DRAWING HERE

        // place any draw commands here to display in the window

        unsigned int i = 0;
        while(i < stars.size()){

            CircleShape curStar;
            curStar.setRadius(2);
            curStar.setPosition(Vector2f(stars[i].getTransformedX(width), stars[i].getTransformedY(height)));
            Color grayScale = stars[i].getGrayscaleColor(brightest);
            curStar.setFillColor(grayScale);
            window.draw(curStar);
            i++;

        }

        //  END  DRAWING HERE
        /////////////////////////////////////


        // display the current contents of the window
        window.display();

        /////////////////////////////////////
        // BEGIN EVENT HANDLING HERE
        // check if any events happened since the last time checked
        while( window.pollEvent(event) ) {
            // if event type corresponds to pressing window X
            if(event.type == Event::Closed) {
                // tell the window to close
                window.close();
            }
            // check addition event types to handle additional events
        }
        //  END  EVENT HANDLING HERE
        /////////////////////////////////////
    }

}