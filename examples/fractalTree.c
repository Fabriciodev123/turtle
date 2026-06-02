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

   turtleSetColor(turtle, 255, 100, 0);
   turtleSetSpeed(turtle, 3.0f);

   fractalTree(turtle, 70.00, 4);
   
   turtleAppRun(app);
   turtleAppDestroy(app);
   return 0;
}

void fractalTree(Turtle *turtle, float lenght, int depth){
   if(depth == 0 || lenght < 5)
       return;

   if(depth == 1)
       turtleSetColor(turtle, 120, 70, 20);
   else
       turtleSetColor(turtle, 0, 200, 0);
   turtleForward(turtle, lenght);
   turtleLeft(turtle, 30);
   fractalTree(turtle, lenght * 0.5, depth - 1);
   turtleRight(turtle, 30);
   fractalTree(turtle, lenght * 0.7, depth - 1);
   turtleRight(turtle, 30);
   fractalTree(turtle, lenght * 0.8, depth - 1);
   turtleLeft(turtle, 30);
   turtleBackward(turtle, lenght);
}
