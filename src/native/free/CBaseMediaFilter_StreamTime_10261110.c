/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10261110.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CBaseMediaFilter_StreamTime_10261110.h"

uint32_t CBaseMediaFilter_StreamTime(unsigned char *self, uint32_t arg1, uint32_t in_edx, uint32_t *out_eax, uint32_t *out_edx)
{
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    if (xi_ld32(self + (20)) != 0u)
    {
        eax = xi_ld32(self + (20));
        goto L_10261125;
    }
    return 0x80040213u;
L_10261125: ;
    *out_eax = eax;
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-8)));
    t1 = pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, eax) + (0))) + (12))), 0x10u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, eax) + (0))), (uint32_t)(uintptr_t)(eax), (uint32_t)(uintptr_t)(arg1));
    t2 = (*out_edx);
    if ((int32_t)t1 < 0)
    {
        eax = t1;
        edx = t2;
    }
    else
    {
        t3 = xi_ld32(XI_PTR(unsigned char *, arg1) + (0)) - xi_ld32(self + (24));
        t4 = xi_ld32(XI_PTR(unsigned char *, arg1) + (4));
        t5 = xi_ld32(self + (24));
        t6 = xi_ld32(XI_PTR(unsigned char *, arg1) + (0));
        xi_st32(XI_PTR(unsigned char *, arg1) + (0), (uint32_t)(t3));
        t7 = t4 - xi_ld32(self + (28)) - (t6 < t5);
        xi_st32(XI_PTR(unsigned char *, arg1) + (4), (uint32_t)(t7));
        eax = 0u;
        edx = t5;
    }
    *out_edx = edx;
    return eax;
    return eax;
}
