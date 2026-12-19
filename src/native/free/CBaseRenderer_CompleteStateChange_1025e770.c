/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1025e770.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CBaseRenderer_CompleteStateChange_1025e770.h"

uint32_t CBaseRenderer_CompleteStateChange(unsigned char *self, uint32_t arg1, uint32_t in_edx, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    if (xi_ld32(XI_PTR(unsigned char *, xi_ld32(self + (120))) + (24)) != 0u)
    {
        eax = xi_ld32(self + (120));
        ecx = xi_ld32(XI_PTR(unsigned char *, xi_ld32(self + (120))) + (24));
        goto L_1025e78d;
    }
    eax = xi_ld32(self + (120));
    t1 = xi_ld32(self + (92));
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-4)));
    pnx_gcall((uint32_t)(uintptr_t)((XI_GLOBAL(uint32_t, 0x103291c4u))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(t1), (uint32_t)(uintptr_t)(t1));
    t2 = (*out_edx);
    *out_edx = t2;
    return 0u;
L_1025e78d: ;
    if (xi_ld32(self + (112)) != 1u) goto L_1025e7a3;
    t3 = xi_ld32(self + (92));
    *out_edx = t3;
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
    pnx_gcall((uint32_t)(uintptr_t)((XI_GLOBAL(uint32_t, 0x103291c4u))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(ecx), (uint32_t)(uintptr_t)(t3));
    t4 = (*out_edx);
    *out_edx = t4;
    return 0u;
L_1025e7a3: ;
    *out_eax = xi_ld32(self + (0));
    *out_edx = in_edx;
    t5 = xi_ld32(self + (0));
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
    t6 = (uint32_t)(uintptr_t)(pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t5) + (160))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self))));
    t7 = (*out_ecx);
    t8 = (*out_edx);
    if (t6 != 1u)
    {
        eax = t6;
        ecx = t7;
        goto L_1025e7ca;
    }
    ecx = t7;
    edx = t8;
    if (arg1 == 0u)
    {
        eax = arg1;
        goto L_1025e7ca;
    }
    t9 = xi_ld32(self + (92));
    *out_edx = edx;
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
    pnx_gcall((uint32_t)(uintptr_t)((XI_GLOBAL(uint32_t, 0x103291c4u))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(t9), (uint32_t)(uintptr_t)(t9));
    t10 = (*out_edx);
    *out_edx = t10;
    return 0u;
L_1025e7ca: ;
    t11 = xi_ld32(self + (92));
    *out_edx = t11;
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
    pnx_gcall((uint32_t)(uintptr_t)((XI_GLOBAL(uint32_t, 0x103291fcu))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(ecx), (uint32_t)(uintptr_t)(t11));
    t12 = (*out_edx);
    *out_edx = t12;
    return 1u;
    return eax;
}
