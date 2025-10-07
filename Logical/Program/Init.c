
#include <bur/plctypes.h>

#ifdef _DEFAULT_INCLUDES
#include <AsDefault.h>
#endif

void _INIT ProgramInit(void)
{
	enable = 0;
	speed = 0;
	ke = 0.087;
	Tm = 0.083;
	Tj = 0.02;
	
	fb_regulator.dt = 0.02;
	//fb_regulator.k_p = 0.0016;
	fb_regulator.k_p = ke*Tm/Tj;
	fb_regulator.k_i = ke/Tj;
	//fb_regulator.k_i = 1.0;
	fb_regulator.max_abs_value=24;
	
	fb_motor.dt = 0.02;
	//fb_motor.ke = 5;
	//fb_motor.Tm = 0.05;
	fb_motor.ke = ke;
	fb_motor.Tm = Tm;
	fb_motor2.dt = 0.02;
	//fb_motor2.ke = 5;
	//fb_motor2.Tm = 0.05;
	fb_motor2.ke = ke;
	fb_motor2.Tm = Tm;
}
