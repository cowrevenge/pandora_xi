/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10120d20.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "getRUp_10120d20.h"

uint32_t getRUp(double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_edx)
{
uint32_t eax;
    uint32_t ecx;
    uint32_t t1;
    uint32_t t2;

    t1 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104e1d44u))) + (548));
    t2 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104e1d44u))) + (544));
    if ((t2 & 0x10u) == 0u)
    {
        ecx = t2;
        goto L_10120d4d;
    }
    eax = t2 & 0x10u;
    *out_edx = 0u;
    xi_fpush(pnx_st, pnx_top, (double)(XI_GLOBAL(uint32_t, 0x1032961cu)));
    return eax;
L_10120d4d: ;
    if ((ecx & 0x20u) == 0u) goto L_10120d60;
    *out_edx = 0u;
    xi_fpush(pnx_st, pnx_top, (double)(XI_GLOBAL(uint32_t, 0x1032a3f0u)));
    return 0u;
L_10120d60: ;
    *out_edx = 0u;
    xi_fpush(pnx_st, pnx_top, (double)(XI_GLOBAL(uint32_t, 0x103295d8u)));
    return 0u;
    return eax;
}
