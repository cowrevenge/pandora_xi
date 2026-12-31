/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10252860.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "StModelItemReadFinishDMB_10252860.h"
#include "sqMemFree_10276110.h"

uint32_t StModelItemReadFinishDMB(uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    if ((int32_t)arg2 <= 0) goto L_1025287e;
    if ((xi_ld8(XI_PTR(unsigned char *, arg3) + (0)) & 0x10u) != 0u) goto L_1025287e;
    xi_st32(XI_PTR(unsigned char *, arg3) + (12), (uint32_t)(arg2));
    xi_st32(XI_PTR(unsigned char *, arg3) + (24), (uint32_t)(arg1));
    return arg1;
L_1025287e: ;
    if (arg1 == 0u)
    {
        edx = in_edx;
    }
    else
    {
        *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
        sqMemFree(arg1, 0x10389a74u, 0x62u, 0u, (pnx_sp0_src - 0x14u), &pnx_callee_eax, &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx));
        t1 = (*out_edx);
        edx = t1;
    }
    t2 = (xi_ld32(XI_PTR(unsigned char *, arg3) + (0)) & 0xffffff00u) | (xi_ld32(XI_PTR(unsigned char *, arg3) + (0)) & 0xefu);
    xi_st32(XI_PTR(unsigned char *, arg3) + (0), (uint32_t)(t2));
    *out_edx = edx;
    return t2;
}
