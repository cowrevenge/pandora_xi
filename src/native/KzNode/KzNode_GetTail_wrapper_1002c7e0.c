/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1002c7e0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "KzNode_GetTail_wrapper_1002c7e0.h"
#include "List_GetTail_1002c7c0.h"

void KzNode_GetTail_wrapper(unsigned char *self, uint32_t arg1, uint32_t pnx_sp0_src, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t ecx;
    uint32_t t1;
    uint32_t t2;
    if (xi_ld32(XI_PTR(unsigned char *, arg1) + (0)) != 0u)
    {
        ecx = xi_ld32(XI_PTR(unsigned char *, arg1) + (0));
        goto L_1002c7f1;
    }
    xi_st32(XI_PTR(unsigned char *, arg1) + (0), (uint32_t)(uintptr_t)(self));
    *out_edx = (uint32_t)(uintptr_t)(self);
    return;
L_1002c7f1: ;
    *out_edx = (uint32_t)(uintptr_t)(self);
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t1 = (List_GetTail(ecx, &pnx_callee_eax), pnx_callee_eax);
    t2 = (*out_edx);
    xi_st32(XI_PTR(unsigned char *, t1) + (4), (uint32_t)(t2));
    xi_st32(XI_PTR(unsigned char *, t2) + (8), (uint32_t)(t1));
    *out_edx = t2;
    return;
}
