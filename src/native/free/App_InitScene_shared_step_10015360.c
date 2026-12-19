/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10015360.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "App_InitScene_shared_step_10015360.h"
#include "YmDB_Reset_100153d0.h"

void App_InitScene_shared_step(uint32_t arg1, uint32_t in_edx, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw)
{
    uint32_t pnx_callee_edx = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
double d1;
    uint32_t eax;
    double x0;
    if ((XI_GLOBAL(uint32_t, 0x104568fcu)) == 0u)
    {
        eax = (XI_GLOBAL(uint32_t, 0x104568fcu));
        goto L_1001539a;
    }
    eax = (XI_GLOBAL(uint32_t, 0x104568fcu));
    if (arg1 == 0u)
    {
        x0 = (double)(XI_GLOBAL(float, 0x1032961cu));
    }
    else
    {
        x0 = (double)(XI_GLOBAL(float, 0x10329d34u));
    }
    d1 = xi_fr(pnx_fcw, (double)(XI_GLOBAL(float, 0x1032961cu)) / x0);
    xi_stf32(XI_PTR(unsigned char *, eax) + (740), (float)((float)d1));
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    YmDB_Reset((XI_GLOBAL(uint32_t, 0x104568fcu)), 0u, &pnx_callee_edx); return;
L_1001539a: ;
    return;
}
