/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100fc0f0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "gcZonePosSet_100fc0f0.h"

uint32_t gcZonePosSet(uint32_t arg1, float arg_0x8, float arg_0xc, float arg_0x10)
{
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
double d1;
    double d3;
    double d4;
    uint32_t eax;
    uint32_t t2;
    const unsigned char *sp0 = pnx_sp0 + (0);
    if ((XI_GLOBAL(uint32_t, 0x104dfd98u)) != 0u)
    {
        eax = (XI_GLOBAL(uint32_t, 0x104dfd98u));
        goto L_100fc0fc;
    }
    eax = (XI_GLOBAL(uint32_t, 0x104dfd98u));
    return eax & 0xffffff00u;
L_100fc0fc: ;
    d1 = (double)arg_0x8;
    xi_st32(XI_PTR(unsigned char *, eax) + (246624), (uint32_t)(arg1));
    xi_stf32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104dfd98u))) + (246628), (uint32_t)((float)d1));
    t2 = (XI_GLOBAL(uint32_t, 0x104dfd98u));
    d3 = (double)arg_0xc;
    xi_stf32(XI_PTR(unsigned char *, t2) + (246632), (uint32_t)((float)d3));
    d4 = (double)arg_0x10;
    xi_stf32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104dfd98u))) + (246636), (uint32_t)((float)d4));
    return (t2 & 0xffffff00u) | 1u;
    return eax;
}
