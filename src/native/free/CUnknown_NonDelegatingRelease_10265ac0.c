/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10265ac0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CUnknown_NonDelegatingRelease_10265ac0.h"

uint32_t CUnknown_NonDelegatingRelease(uint32_t arg1, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_edx)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t1 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(XI_GLOBAL(uint32_t, 0x10329194u)), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(arg1 + 8u));   /* kernel32.dll!InterlockedDecrement */
    t2 = (*out_edx);
    if (t1 != 0u)
    {
        edx = t2;
        goto L_10265ae9;
    }
    t3 = xi_ld32(XI_PTR(unsigned char *, arg1) + (8)) + 1u;
    xi_st32(XI_PTR(unsigned char *, arg1) + (8), (uint32_t)(t3));
    *out_edx = xi_ld32(XI_PTR(unsigned char *, arg1) + (0));
    t4 = xi_ld32(XI_PTR(unsigned char *, arg1) + (0));
    pnx_esp = pnx_sp0_src - 0x8u;
    pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t4) + (12))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(arg1), 1u);
    t5 = (*out_edx);
    *out_edx = t5;
    return 0u;
L_10265ae9: ;
    t6 = xi_ld32(XI_PTR(unsigned char *, arg1) + (8));
    if (xi_ld32(XI_PTR(unsigned char *, arg1) + (8)) > 1u)
    {
        eax = t6;
    }
    else
    {
        eax = 1u;
    }
    *out_edx = edx;
    return eax;
    return eax;
}
