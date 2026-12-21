%Parameters Control Document 
Mining_Delay = 1 ; 
%time spent mining in seconds
ts = 0.01;
%timestep in seconds
Distraction_Delay = 1;
%time spent distracting in seconds
a_xy = [1,1] ;
b_xy = [2,2] ;
c_xy = [-1,-1] ;
d_xy = [-2,-2] ;
distraction_xy = [3,3];
%initialises the four key mining positions and the distraction position
%all are measured [x,y] with regards to the bottom left corner in (m)
%for MVP there is only one distraction pos but more may be added here later
PosError_Threshold = 0.001;
%acceptable error in positioning the ball x and y in (m)
AngleError_Threshold = 0.02;
%acceptable error is the direction the ball is facing in (rad)