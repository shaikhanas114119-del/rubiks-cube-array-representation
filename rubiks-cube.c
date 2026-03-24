#include<stdio.h> 
#define U 0 //Top or Up
#define D 1 //Bottom
#define F 2 //Front
#define B 3 //Back
#define L 4 //Left
#define R 5 //Right

//Global Cube 
int cube[6][3][3];

//Function Declaration
void printCube();
void initCube();

//Main Function
int main(){
    initCube();
    printCube();

    return 0;
}

//Initialising the Cube 
void initCube(){
    //This statement is for looping over faces in which we have 6 faces => loop ovr all six faces
    for(int f = 0; f < 6; f++){
        //This statment is for looping over rows of a particular 1 face in which we have 3 rows => loop over rows of a face 
        for(int i = 0; i < 3; i++){
            //This statement is for looping over columns of a particular face in which we have 3 columns => loop over columns
            for(int j = 0; j < 3; j++){
                cube[f][i][j] = f;//This statement means fill each cell with face number eg:- Face 0 => filled with 0
            }

        }
    }
}
//Printing Cube 
void printCube(){
    for(int f = 0; f < 6; f++){
        printf("Face : %d\n", f);
        for(int i = 0; i < 3; i++){
            for(int j = 0; j < 3; j++){_
                printf("%d ", cube[f][i][j]);
            }
            printf("\n");
        }
        printf("\n");
    }
}