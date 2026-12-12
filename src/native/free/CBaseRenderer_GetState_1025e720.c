/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1025e720.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CBaseRenderer_GetState_1025e720.h"

uint32_t CBaseRenderer_GetState(uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_edx, uint32_t machine_edx, uint32_t *out_edx)
{
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    if (arg3 != 0u) goto L_1025e734;
    return 0x80004003u;
L_1025e734: ;
    t1 = xi_ld32(XI_PTR(unsigned char *, arg1) + (80));
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-8)));
    t2 = ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t))(uintptr_t)0x102668c0u)(t1, arg2, 0u, 0u, 0u);
    t3 = machine_edx;
    if (t2 != 0x102u)
    {
        edx = t3;
        goto L_1025e762;
    }
    t4 = xi_ld32(XI_PTR(unsigned char *, arg1) + (8));
    xi_st32(XI_PTR(unsigned char *, arg3) + (0), (uint32_t)(t4));
    *out_edx = t4;
    return 0x40237u;
L_1025e762: ;
    t5 = xi_ld32(XI_PTR(unsigned char *, arg1) + (8));
    xi_st32(XI_PTR(unsigned char *, arg3) + (0), (uint32_t)(t5));
    *out_edx = edx;
    return 0u;
    return 0u;
}
