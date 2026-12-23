/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1000fe50.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CAppClassFactory_CreateInstance_1000fe50.h"

uint32_t CAppClassFactory_CreateInstance(uint32_t arg4, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_edx)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    if (arg4 == 0u)
    {
        eax = 0x80004003u;
        edx = in_edx;
        goto L_1000fea1;
    }
    xi_st32(XI_PTR(unsigned char *, arg4) + (0), (uint32_t)(0u));
    if (arg2 == 0u) goto L_1000fe97;
    if (xi_ld32(XI_PTR(unsigned char *, arg3) + (0)) != 0u) goto L_1000fe8e;
    if (xi_ld32(XI_PTR(unsigned char *, arg3) + (4)) != 0u) goto L_1000fe8e;
    if (xi_ld32(XI_PTR(unsigned char *, arg3) + (8)) != 0xc0u) goto L_1000fe8e;
    if (xi_ld32(XI_PTR(unsigned char *, arg3) + (12)) == 0x46000000u) goto L_1000fe97;
L_1000fe8e: ;
    *out_edx = arg2;
    return 0x80040110u;
L_1000fe97: ;
    *out_eax = arg1;
    *out_edx = arg2;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t1 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, arg1) + (32))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(arg4), (uint32_t)(uintptr_t)(arg2), (uint32_t)(uintptr_t)(arg3), (uint32_t)(uintptr_t)(arg4));
    t2 = (*out_edx);
    eax = t1;
    edx = t2;
L_1000fea1: ;
    *out_edx = edx;
    return eax;
    return eax;
}
