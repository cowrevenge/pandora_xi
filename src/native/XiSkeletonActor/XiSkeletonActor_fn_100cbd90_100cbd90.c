/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100cbd90.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiSkeletonActor_fn_100cbd90_100cbd90.h"

void XiSkeletonActor_fn_100cbd90(uint32_t arg1, uint32_t in_eax, uint32_t in_edx, uint32_t in_fswx, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_edx)
{
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
double d1;
    uint32_t eax;
    uint32_t edx;
    uint32_t t2;
    if (arg1 == 0u)
    {
        eax = in_eax;
        edx = in_edx;
        goto L_100cbdd2;
    }
    if (xi_ld16(XI_PTR(unsigned char *, arg1) + (178)) != 0u)
    {
        eax = in_eax;
        edx = in_edx;
        goto L_100cbdd2;
    }
    d1 = (double)xi_ldf32(XI_PTR(unsigned char *, arg1) + (140));
    if ((xi_fsw(d1, (double)(XI_GLOBAL(float, 0x103295d8u)), (*pnx_top), 0u, in_fswx) & 0x100u) != 0u)
    {
        eax = xi_fsw(d1, (double)(XI_GLOBAL(float, 0x103295d8u)), (*pnx_top), 0u, in_fswx) & 0x100u;
        goto L_100cbdbc;
    }
    eax = xi_fsw(d1, (double)(XI_GLOBAL(float, 0x103295d8u)), (*pnx_top), 0u, in_fswx) & 0x100u;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    ((void)pnx_gcall(0x100cbde0u, 0xfu, (uint32_t)(uintptr_t)(eax), (uint32_t)(uintptr_t)(arg1), (uint32_t)(uintptr_t)(in_edx), 0u)); return;
L_100cbdbc: ;
    t2 = xi_ld8(XI_PTR(unsigned char *, arg1) + (178));
    xi_st8(XI_PTR(unsigned char *, arg1) + (176), (uint8_t)(1u));
    xi_st8(XI_PTR(unsigned char *, arg1) + (178), (uint8_t)((uint8_t)(t2 | 1u)));
    eax = (eax & 0xffffff00u) | 1u;
    edx = (in_edx & 0xffffff00u) | t2 | 1u;
L_100cbdd2: ;
    *out_edx = edx;
    return;
}
