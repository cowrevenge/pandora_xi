/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10014cf0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkInputCtrl_fn_10014cf0_10014cf0.h"

uint32_t CTkInputCtrl_fn_10014cf0(uint32_t in_eax, uint32_t in_fswx, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw)
{
double d1;
    uint32_t eax;
    uint32_t ecx;

    d1 = (double)xi_ldf32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104568fcu))) + (40));
    if (!(d1 < (double)(XI_GLOBAL(uint32_t, 0x1032961cu))))
    {
        eax = (in_eax & 0xffff0000u) | (uint16_t)xi_fsw(d1, (double)(XI_GLOBAL(uint32_t, 0x1032961cu)), (*pnx_top), 0u, in_fswx);
        ecx = (XI_GLOBAL(uint32_t, 0x104568fcu));
        goto L_10014d0d;
    }
    eax = (in_eax & 0xffff0000u) | (uint16_t)xi_fsw(d1, (double)(XI_GLOBAL(uint32_t, 0x1032961cu)), (*pnx_top), 0u, in_fswx);
    xi_fpush(pnx_st, pnx_top, (double)(XI_GLOBAL(uint32_t, 0x1032961cu)));
    return eax;
L_10014d0d: ;
    xi_fpush(pnx_st, pnx_top, (double)xi_ldf32(XI_PTR(unsigned char *, ecx) + (40)));
    return eax;
    return eax;
}
