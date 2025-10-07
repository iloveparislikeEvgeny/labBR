
#include <bur/plctypes.h>

#ifdef _DEFAULT_INCLUDES
	#include <AsDefault.h>
#endif

void _CYCLIC ProgramCyclic(void)
{	
	if (enable) speed = 40.0;
	
	else
	{
		speed = 0.0;
	}
	
	fb_regulator.e = speed - fb_motor.w;
	FB_regulator(&fb_regulator);
	
	fb_motor2.u = 2*fb_regulator.u*fb_motor.ke;
	fb_motor.u = speed*fb_motor2.ke;
	
	FB_motor(&fb_motor);
	FB_motor(&fb_motor2);
}
