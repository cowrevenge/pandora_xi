/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10263070.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CBaseOutputPin_BreakConnect_10263070.h"

uint32_t CBaseOutputPin_BreakConnect(unsigned char *self, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    if (xi_ld32(self + (152)) == 0u)
    {
        edx = in_edx;
        goto L_1026309d;
    }
    eax = xi_ld32(self + (152));
    *out_eax = eax;
    *out_edx = in_edx;
    t1 = xi_ld32(XI_PTR(unsigned char *, eax) + (0));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t2 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t1) + (24))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(t1), (uint32_t)(uintptr_t)(eax));
    t3 = (*out_ecx);
    t4 = (*out_edx);
    if ((int32_t)t2 < 0)
    {
        eax = t2;
        edx = t4;
        goto L_102630b9;
    }
    ecx = t3;
    t5 = xi_ld32(self + (152));
    *out_edx = xi_ld32(XI_PTR(unsigned char *, t5) + (0));
    t6 = xi_ld32(XI_PTR(unsigned char *, t5) + (0));
    pnx_esp = pnx_sp0_src - 0x4u;
    pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t6) + (8))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(ecx), (uint32_t)(uintptr_t)(t5));
    t7 = (*out_edx);
    xi_st32(self + (152), (uint32_t)(0u));
    edx = t7;
L_1026309d: ;
    if (xi_ld32(self + (156)) != 0u)
    {
        eax = xi_ld32(self + (156));
        *out_edx = edx;
        pnx_esp = pnx_sp0_src - 0x4u;
        pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, eax) + (0))) + (8))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, eax) + (0))), (uint32_t)(uintptr_t)(eax));
        t8 = (*out_edx);
        xi_st32(self + (156), (uint32_t)(0u));
        edx = t8;
    }
    eax = 0u;
L_102630b9: ;
    *out_edx = edx;
    return eax;
    return eax;
}
