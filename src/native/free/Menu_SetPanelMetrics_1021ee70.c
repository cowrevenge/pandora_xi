/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1021ee70.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "Menu_SetPanelMetrics_1021ee70.h"

void Menu_SetPanelMetrics(uint32_t arg1, uint32_t arg3, float arg_0x4, float arg_0x8, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw)
{
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
double d1;
    double d2;
    uint32_t eax;
    const unsigned char *sp0 = pnx_sp0 + (0);
    if ((XI_GLOBAL(uint32_t, 0x10666e84u)) != 0u)
    {
        eax = (XI_GLOBAL(uint32_t, 0x10666e84u));
        d1 = xi_fr(pnx_fcw, (double)arg_0x4 * (double)(XI_GLOBAL(uint32_t, 0x10329a08u)));
        xi_st32(XI_PTR(unsigned char *, eax) + (52), (uint32_t)(arg1));
        xi_stf32(XI_PTR(unsigned char *, eax) + (56), (uint32_t)((float)d1));
        d2 = (double)arg_0x8;
        xi_stf32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10666e84u))) + (48), (uint32_t)((float)d2));
        xi_st8(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10666e84u))) + (47), (uint8_t)((uint8_t)arg3));
    }
    return;
}
