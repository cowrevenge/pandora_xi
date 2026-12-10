/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101710d0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiLiftActor_SetLift_inner_step_101710d0.h"

void XiLiftActor_SetLift_inner_step(unsigned char *self, uint32_t arg1, float arg_0x8, float arg_0xc, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw)
{
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
double d2;
    double d3;
    uint32_t eax;
    uint32_t t1;
    const unsigned char *sp0 = pnx_sp0 + (0);
    if ((int32_t)arg1 >= (int32_t)xi_ld8(self + (425)))
    {
        eax = arg1;
    }
    else
    {
        t1 = xi_ld32(XI_PTRP(unsigned char *, arg1 * 4u + (uint32_t)(uintptr_t)(self) + 0x198u));
        d2 = xi_fr(pnx_fcw, (double)arg_0x8 - (double)(XI_GLOBAL(uint32_t, 0x1032961cu)));
        xi_stf32(XI_PTR(unsigned char *, t1) + (248), (uint32_t)((float)d2));
        xi_stf32(XI_PTR(unsigned char *, t1) + (260), (uint32_t)((float)d2));
        xi_stf32(XI_PTR(unsigned char *, t1) + (272), (uint32_t)((float)d2));
        xi_stf32(XI_PTR(unsigned char *, t1) + (284), (uint32_t)((float)d2));
        d3 = xi_fr(pnx_fcw, (double)arg_0xc + (double)(XI_GLOBAL(uint32_t, 0x1032961cu)));
        xi_stf32(XI_PTR(unsigned char *, t1) + (296), (uint32_t)((float)d3));
        xi_stf32(XI_PTR(unsigned char *, t1) + (308), (uint32_t)((float)d3));
        xi_stf32(XI_PTR(unsigned char *, t1) + (320), (uint32_t)((float)d3));
        xi_stf32(XI_PTR(unsigned char *, t1) + (332), (uint32_t)((float)d3));
        eax = t1;
    }
    return;
}
