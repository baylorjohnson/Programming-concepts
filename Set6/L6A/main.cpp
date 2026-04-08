#include <SFML/Graphics.hpp>
using namespace sf;

#include <iostream>
using namespace std;

int main() {
    // create a window
    RenderWindow window( VideoMode(640, 640), "SFML Test" );

    /////////////////////////////////////
    // BEGIN ANY FILE LOADING

    // perform any file processing once before draw loop begins

    //  END  ANY FILE LOADING
    /////////////////////////////////////

    // create an event object once to store future events
    Event event;

    // while the window is open
    while( window.isOpen() ) {
        // clear any existing contents
        window.clear();

        /////////////////////////////////////
        // BEGIN DRAWING HERE

        // place any draw commands here to display in the window

        RectangleShape rect;
        rect.setSize( Vector2f( 125, 300 ) );
        rect.setPosition( 225, 235 );
        rect.setFillColor( Color(139, 69, 19) );
        window.draw( rect );

        CircleShape tri1(75,3);
        tri1.setRadius( 75 );
        tri1.setPosition( 250, 423 );
        tri1.setFillColor( Color(139, 69, 19) );
        window.draw( tri1 );

        CircleShape tri2(75,3);
        tri2.setRadius( 75 );
        tri2.setPosition( 175, 423 );
        tri2.setFillColor( Color(139, 69, 19) );
        window.draw( tri2 );

        CircleShape circ1;
        circ1.setRadius( 75 );
        circ1.setPosition( 200, 120 );
        circ1.setFillColor( Color::Green );
        window.draw( circ1 );

        CircleShape circ2;
        circ2.setRadius( 75 );
        circ2.setPosition( 95, 150 );
        circ2.setFillColor( Color::Green );
        window.draw( circ2 );

        CircleShape circ3;
        circ3.setRadius( 75 );
        circ3.setPosition( 310, 150 );
        circ3.setFillColor( Color::Green );
        window.draw( circ3 );

        CircleShape circ4;
        circ4.setRadius( 75 );
        circ4.setPosition( 150, 75 );
        circ4.setFillColor( Color::Green );
        window.draw( circ4 );
        
        CircleShape circ5;
        circ5.setRadius( 75 );
        circ5.setPosition( 275, 75 );
        circ5.setFillColor( Color::Green );
        window.draw( circ5 );

        CircleShape circ6;
        circ6.setRadius( 75 );
        circ6.setPosition( 80, 45 );
        circ6.setFillColor( Color::Green );
        window.draw( circ6 );

        CircleShape circ7;
        circ7.setRadius( 75 );
        circ7.setPosition( 340, 45 );
        circ7.setFillColor( Color::Green );
        window.draw( circ7 );

        CircleShape circ8;
        circ8.setRadius( 75 );
        circ8.setPosition( 275, 0 );
        circ8.setFillColor( Color::Green );
        window.draw( circ8 );

        CircleShape circ9;
        circ9.setRadius( 75 );
        circ9.setPosition( 175, 0 );
        circ9.setFillColor( Color::Green );
        window.draw( circ9 );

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