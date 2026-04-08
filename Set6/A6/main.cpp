#include "Triangle.h"
#include "Node.hpp"
#include "LinkedList.hpp"
#include <fstream>
#include <iostream>
using namespace std;

#include <SFML/Graphics.hpp>
using namespace sf;


int main(){

    LinkedList<Triangle*> triangles;

    ifstream myDataIn( "triangles.dat" );

    if( myDataIn.fail() ) {

        cerr << "Could not open triangles.dat" << endl;
        return -1;

    }

    char T; //a character denoting the triangle type. One of S, I, or E
    double x1; //the double x coordinate for vertex 1
    double y1; //the double t coordinate for vertex 1
    double x2; //the double x coordinate for vertex 2
    double y2; //the double t coordinate for vertex 2
    double x3; //the double x coordinate for vertex 3
    double y3; //the double t coordinate for vertex 3
    int r; //the integer red component of the color
    int g; //the integer green component of the color
    int b; //the integer blue component of the color

    while( !myDataIn.eof() ) {

        myDataIn >> T;
        myDataIn >> x1;
        myDataIn >> y1;
        myDataIn >> x2;
        myDataIn >> y2;
        myDataIn >> x3;
        myDataIn >> y3;
        myDataIn >> r;
        myDataIn >> g;
        myDataIn >> b; 

        cout << "File input: " << T << " " << x1 << " " << y1 << " " << x2 << " " << y2 << " " << x3 << " " << y3 << " " << r << " " << g << " " << b << endl;

        if(T == 'E'){

            EquilateralTriangle *currE = new EquilateralTriangle;
            if(currE->setCoordinates(x1, y1, x2, y2, x3, y3) == true){

                currE->setColor(Color(r, g, b));
                triangles.insert(triangles.size(), currE);
                cout << "List length: " << triangles.size() << endl;

            }else{

            cout << "triangle is invalid - \"" << T << " " << x1 << " " << y1 << " " << x2 << " " << y2 << " " << x3 << " " << y3 << " " << r << " " << g << " " << b << "\""<< endl;
        }



        }else if(T == 'I'){

            IsoscelesTriangle *currI = new IsoscelesTriangle;
            if(currI->setCoordinates(x1, y1, x2, y2, x3, y3) == true){

                currI->setColor(Color(r, g, b));
                triangles.insert(triangles.size(), currI);
                cout << "List length: " << triangles.size() << endl;

            }else{

                cout << "triangle is invalid - \"" << T << " " << x1 << " " << y1 << " " << x2 << " " << y2 << " " << x3 << " " << y3 << " " << r << " " << g << " " << b << "\""<< endl;
            }



        }else if(T == 'S'){

            ScaleneTriangle *currS = new ScaleneTriangle;
            if(currS->setCoordinates(x1, y1, x2, y2, x3, y3) == true){

                currS->setColor(Color(r, g, b));
                triangles.insert(triangles.size(), currS);
                cout << "List length: " << triangles.size() << endl;

            }else{

                cout << "triangle is invalid - \"" << T << " " << x1 << " " << y1 << " " << x2 << " " << y2 << " " << x3 << " " << y3 << " " << r << " " << g << " " << b << "\""<< endl;
            }

        }
        // else{

        //     cout << "triangle is invalid - \"" << T << " " << x1 << " " << y1 << " " << x2 << " " << y2 << " " << x3 << " " << y3 << " " << r << " " << g << " " << b << "\""<< endl;
        // }

    }

    myDataIn.close();


    // create a window
    RenderWindow window( VideoMode(640, 640), "SFML Test" );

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
        while(i < triangles.size()){

            triangles.get(i)->draw(window);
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

    return 0;




}