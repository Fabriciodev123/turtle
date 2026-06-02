#include <math.h>
#include "../turtlec.h"

void levy(Turtle *turtle, float length, int depth);

int main(void){
   TurtleApp *app = turtleAppCreate(1000, 1000, "Curva de Levy");

   if(app == NULL)
     return 1;

   Turtle *turtle = turtleAppGetTurtle(app);
   turtlePenUp(turtle);
   turtleGoTo(turtle, 300.0f, 300.0f);
   turtlePenDown(turtle);
   turtleSetColor(turtle, 0, 200, 255);
   turtleSetSpeed(turtle, 3.0f);
   levy(turtle, 400.0f, 10);
   turtleAppRun(app);
   turtleAppDestroy(app);
   return 0;
}

void levy(Turtle *turtle, float length, int depth) {
   if(depth == 0) {
       turtleForward(turtle, length);
       return;
   }
   turtleLeft(turtle, 45);
   levy(turtle, length / sqrt(2), depth - 1);
   turtleRight(turtle, 90);
   levy(turtle, length / sqrt(2), depth - 1);
   turtleLeft(turtle, 45);
}
