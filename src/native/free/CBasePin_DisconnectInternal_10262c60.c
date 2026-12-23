/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10262c60.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CBasePin_DisconnectInternal_10262c60.h"

uint32_t CBasePin_DisconnectInternal(uint32_t arg1, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_edx)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    if (xi_ld32(XI_PTR(unsigned char *, arg1) + (24)) == 0u) goto L_10262c8d;
    *out_eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (0));
    *out_edx = in_edx;
    t1 = xi_ld32(XI_PTR(unsigned char *, arg1) + (0));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t2 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t1) + (44))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(arg1));
    t3 = (*out_edx);
    if ((int32_t)t2 < 0)
    {
        eax = t2;
        goto L_10262c92;
    }
    edx = t3;
    t4 = xi_ld32(XI_PTR(unsigned char *, arg1) + (24));
    pnx_esp = pnx_sp0_src - 0x4u;
    pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t4) + (0))) + (8))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t4) + (0))), (uint32_t)(uintptr_t)(t4));
    xi_st32(XI_PTR(unsigned char *, arg1) + (24), (uint32_t)(0u));
    return 0u;
L_10262c8d: ;
    eax = 1u;
L_10262c92: ;
    return eax;
    return eax;
}
