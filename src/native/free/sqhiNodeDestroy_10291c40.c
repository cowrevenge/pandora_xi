/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10291c40.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "sqhiNodeDestroy_10291c40.h"
#include "SqhiNode_Nop_10291c70.h"
#include "sqMemFree_10276110.h"

uint32_t sqhiNodeDestroy(uint32_t arg1, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    *out_eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (0));
    *out_edx = in_edx;
    t1 = xi_ld32(XI_PTR(unsigned char *, arg1) + (0));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t2 = (SqhiNode_Nop(), 0u);
    t3 = (*out_edx);
    *out_edx = t3;
    t4 = sqMemFree(xi_ld32(XI_PTR(unsigned char *, arg1) + (0)), 0x103baf34u, 0x59u, 0u, (pnx_esp - 0x10u), &pnx_callee_eax, &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx));
    t5 = (*out_edx);
    xi_st32(XI_PTR(unsigned char *, arg1) + (0), (uint32_t)(0u));
    *out_edx = t5;
    return t4;
    return 0u;
}
