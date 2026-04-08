/* CSCI 200: Assignment 5 - a-MAZE-ing
 *
 * Author: Baylor Johnson
 *
*/

#include <iostream>
#include <fstream>
#include <vector>
#include <stack>
#include <queue>
using namespace std;


struct Position{
    int r, c;

    Position(){
        r = 0;
        c = 0;
    }

    Position(int row, int column){
        r = row;
        c = column;
    }

};


int main(){

    string fileName = "";
    int rows = 0;
    int columns = 0;
    int curRow = 0;
    int curColumn = 0;
    int search_type = 0;
    int sRow = 0;
    int sColumn = 0;
    int eRow = 0;
    int eColumn = 0;
    stack<Position> dfs;
    stack<Position> dfsMoves;
    queue<Position> bfs;


    // Begin by checking if a command line argument was specified with the filename.



    // If not, prompt the user to enter a file containing the maze.
    cout << "enter a file containing the maze: ";
    cin >> fileName;
    cout << endl;


    // As you read the file, create a 2D list of characters that matches the size of the maze.
    ifstream mazeIn( fileName );

    if( mazeIn.fail() ) {

        cerr << "Could not open " << fileName << endl;
        return -1;

    }


    // Read the maze contents into your 2D list.

    mazeIn >> rows;
    mazeIn >> columns;

    vector<vector<char>> vMaze;
    vector<char> vColumns;


    char x; // or int x, double x, etc.
    while( !mazeIn.eof() ) {

        if(curColumn < columns){

            mazeIn >> x;
            vColumns.push_back(x);
            curColumn++;

        }else if (curRow < rows){

            vMaze.push_back(vColumns);
            vColumns.clear();
            curColumn = 0;
            curRow++;

        }

    }

    mazeIn.close();

    for (int i = 0; i < rows; i++){
        for (int j = 0; j < columns; j++){
            cout << vMaze[i][j];
        }
        cout << endl;
    }
    cout << endl;


    // Be sure to note what location the S character is in to start your upcoming search.
    for (int i = 0; i < rows; i++){
        for (int j = 0; j < columns; j++){
            if(vMaze[i][j] == 'S'){
                sRow = i;
                sColumn = j;
            }
            if(vMaze[i][j] == 'E'){
                eRow = i;
                eColumn = j;
            }
        }
    }
    cout << sRow << " " << sColumn << endl;
    cout << eRow << " " << eColumn << endl;


    // After the maze has been successfully read into memory, ask the user how they wish to solve the maze. Either by BFS or by DFS.
    while(search_type != 1 && search_type != 2){
        
        cout << "Enter 1 to search via BFS." << endl << "Enter 2 to search via DFS." << endl << "Choice: ";
        cin >> search_type;
        cout << endl;

    }


    // Based on the user's selection, search the maze using BFS with a Queue or DFS with a Stack as appropriate.
    if(search_type == 1){
        
        // Begin your search at the S space and continue until the E space is reached or the search is exhausted.
        bfs.push(Position(sRow, sColumn));
        
        while(bfs.size() > 0){

            Position curPos = bfs.front();
            bfs.pop();
            if(vMaze[curPos.r][curPos.c] != 'S' && vMaze[curPos.r][curPos.c] != 'E'){

                vMaze[curPos.r][curPos.c] = '@';

            }

            if(vMaze.at(curPos.r).at(curPos.c) == 'E'){
                
                break;

            }else{

                if(vMaze[curPos.r+1][curPos.c] == '.' && vMaze[curPos.r+1][curPos.c] != '@'){

                    bfs.push(Position(curPos.r+1,curPos.c));

                }

                if(vMaze[curPos.r][curPos.c+1] == '.' && vMaze[curPos.r][curPos.c+1] != '@'){

                    bfs.push(Position(curPos.r,curPos.c+1));
                    
                }

                if(vMaze[curPos.r-1][curPos.c] == '.' && vMaze[curPos.r-1][curPos.c] != '@'){

                    bfs.push(Position(curPos.r-1,curPos.c));
                    
                }

                if(vMaze[curPos.r][curPos.c-1] == '.' && vMaze[curPos.r][curPos.c-1] != '@'){

                    bfs.push(Position(curPos.r,curPos.c-1));
                    
                }
            }

            for (int i = 0; i < rows; i++){
                for (int j = 0; j < columns; j++){
                    cout << vMaze[i][j];
                }
                cout << endl;
            }
            cout << endl;

            
        }
    }

    if(search_type == 2){
        // Begin your search at the S space and continue until the E space is reached or the search is exhausted.
        dfs.push(Position(sRow, sColumn));

        while(dfs.size() > 0){

            Position curPos = dfs.top();
            dfs.pop();
            cout << "current position: " << curPos.r << " " << curPos.c << endl;
            cout << "stack size: " << dfs.size() << endl;

            if(vMaze[curPos.r][curPos.c] != 'S' && vMaze[curPos.r][curPos.c] != 'E'){

                vMaze[curPos.r][curPos.c] = '@';

            }



            if(vMaze.at(curPos.r).at(curPos.c) == 'E'){
                
                cout << "using break" << endl;
                break;

            }else{

                if(vMaze.at(curPos.r+1).at(curPos.c) == '.' || vMaze.at(curPos.r+1).at(curPos.c) == 'E'){

                    dfs.push(Position(curPos.r+1, curPos.c));

                }
                if(vMaze.at(curPos.r).at(curPos.c+1) == '.' || vMaze.at(curPos.r).at(curPos.c+1) == 'E'){

                    dfs.push(Position(curPos.r, curPos.c+1));

                }
                if(vMaze.at(curPos.r-1).at(curPos.c) == '.' || vMaze.at(curPos.r-1).at(curPos.c) == 'E'){

                    dfs.push(Position(curPos.r-1, curPos.c));

                }
                if(vMaze.at(curPos.r).at(curPos.c-1) == '.' || vMaze.at(curPos.r).at(curPos.c-1) == 'E'){

                    dfs.push(Position(curPos.r, curPos.c-1));

                }
                

                for (int i = 0; i < rows; i++){
                    for (int j = 0; j < columns; j++){
                        cout << vMaze[i][j];
                    }
                    cout << endl;
                }
                cout << endl;

            }
        }
    }
    
    


    // When the search is complete, print out if the maze can be solved or not.
    if(vMaze.at(eRow+1).at(eColumn) == '@'){

        cout << "End was reached" << endl;

    }else if(vMaze.at(eRow).at(eColumn+1) == '@'){

        cout << "End was reached" << endl;

    }else if(vMaze.at(eRow-1).at(eColumn) == '@'){

        cout << "End was reached" << endl;

    }else if(vMaze.at(eRow).at(eColumn-1) == '@'){

        cout << "End was reached" << endl;

    }else{

        cout << "End cannot be reached" << endl;

    }


    // Then print out the maze showing which locations were visited. Use @ to show which . spaces were visited by the search.



}