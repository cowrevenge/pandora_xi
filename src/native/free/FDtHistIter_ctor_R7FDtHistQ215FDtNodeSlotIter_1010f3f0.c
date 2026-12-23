/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1010f3f0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FDtHistIter_ctor_R7FDtHistQ215FDtNodeSlotIter_1010f3f0.h"
#include "FDtHistIter__fixCurrentPos_1010f490.h"
#include "FDtHist_CurNode_1010d220.h"
#include "FDtNodeSlotIter_ctor_101122c0.h"

uint32_t FDtHistIter_ctor_R7FDtHistQ215FDtNodeSlotIter(unsigned char *self, uint32_t arg4, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_ebx, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    xi_st32(self + (0), (uint32_t)(arg1));
    *out_eax = arg3;
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t1 = (FDtHist_CurNode(XI_CAST(uint32_t *, arg1), &pnx_callee_eax), 0u);
    t2 = (*out_edx);
    t3 = (uint32_t)(uintptr_t)(FDtNodeSlotIter_ctor((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 4u), t1, arg2, arg3, arg4, (pnx_esp - 0x14u), (uint32_t *)(uintptr_t)(out_edx)));
    t4 = (*out_ecx);
    t5 = (*out_edx);
    xi_st8(self + (24), (uint8_t)(arg2 == 2u));
    *out_ebx = arg2;
    *out_edx = t5;
    FDtHistIter__fixCurrentPos((unsigned char *)(uintptr_t)(uintptr_t)(self), arg4, t3, (*out_edx), (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_edx));
    t6 = (*out_edx);
    *out_ebx = in_ebx;
    *out_edx = t6;
    return (uint32_t)(uintptr_t)(self);
    return 0u;
}
