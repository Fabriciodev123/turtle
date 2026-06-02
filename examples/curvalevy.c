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
   turtleSetSpeed(turtle, 3.0f);
   levy(turtle, 400.0f, 10);
   turtleAppRun(app);
   turtleAppDestroy(app);
   return 0;
}

void levy(Turtle *turtle, float length, int depth) {
   static int paso = 0;
   if(depth == 0) {
       if (paso % 4 == 0) {
           turtleSetColor(turtle, 0, 255, 0);      
       } else if (paso % 4 == 1) {
           turtleSetColor(turtle, 255, 0, 0);      
       } else if (paso % 4 == 2) {
           turtleSetColor(turtle, 0, 0, 255);     
       } else if (paso % 4 == 3) {
           turtleSetColor(turtle, 255, 255, 255);  
       }
       turtleForward(turtle, length);
       paso++; 
       return;
   }
   turtleLeft(turtle, 45);
   levy(turtle, length / sqrt(2), depth - 1);
   turtleRight(turtle, 90);
   levy(turtle, length / sqrt(2), depth - 1);
   turtleLeft(turtle, 45);
}
