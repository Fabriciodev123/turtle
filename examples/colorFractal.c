#include "../turtlec.h"

void fractalTree(Turtle *turtle, float lenght, int depth);

int main(void){
   TurtleApp *app = turtleAppCreate(1000, 1000, "Test Line");

   if(app == NULL)
     return 1;

   Turtle *turtle = turtleAppGetTurtle(app);

   turtlePenUp(turtle);
   turtleGoTo(turtle, 50.0f, 100.0f);
   turtlePenDown(turtle);
   turtleSetSpeed(turtle, 3.0f);
   fractalTree(turtle, 70.00, 4);
   turtleAppRun(app);
   turtleAppDestroy(app);
   return 0;
}
void fractalTree(Turtle *turtle, float lenght, int depth){
   if(depth == 0 || lenght < 5)
       return;
   if (depth == 4) {
       turtleSetColor(turtle, 0, 255, 0);  
   } else if (depth == 3) {
       turtleSetColor(turtle, 255, 0, 0);     
   } else if (depth == 2) {
       turtleSetColor(turtle, 0, 0, 255);      
   } else if (depth == 1) {
       turtleSetColor(turtle, 255, 255, 255);  
   }
   turtleForward(turtle, lenght);
   turtleLeft(turtle, 30);
   fractalTree(turtle, lenght * 0.5, depth - 1);
   turtleRight(turtle, 30);
   fractalTree(turtle, lenght * 0.7, depth - 1);
   turtleRight(turtle, 30);
   fractalTree(turtle, lenght * 0.8, depth - 1);
   turtleLeft(turtle, 30);
   turtlePenUp(turtle);
   turtleBackward(turtle, lenght);
   turtlePenDown(turtle); 
}
