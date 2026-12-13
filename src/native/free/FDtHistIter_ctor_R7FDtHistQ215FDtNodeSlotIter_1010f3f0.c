/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1010f3f0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FDtHistIter_ctor_R7FDtHistQ215FDtNodeSlotIter_1010f3f0.h"
#include "FDtHistIter__fixCurrentPos_1010f490.h"
#include "FDtHist_CurNode_1010d220.h"
#include "FDtNodeSlotIter_ctor_101122c0.h"

uint32_t FDtHistIter_ctor_R7FDtHistQ215FDtNodeSlotIter(unsigned char *self, uint32_t arg4, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_ebx, uint32_t in_ecx, uint32_t in_edx, uint32_t machine_edx, uint32_t *out_eax, uint32_t *out_ebx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_edx = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    xi_st32(self + (0), (uint32_t)(arg1));
    *out_eax = arg3;
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-12)));
    t1 = (FDtHist_CurNode(XI_CAST(uint32_t *, arg1), 0u, &pnx_callee_eax), 0u);
    t2 = machine_edx;
    t3 = (uint32_t)(uintptr_t)(FDtNodeSlotIter_ctor((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 4u), t1, arg2, arg3, arg4, t2));
    t4 = in_ecx;
    t5 = machine_edx;
    xi_st8(self + (24), (uint8_t)(arg2 == 2u));
    *out_ebx = arg2;
    *out_edx = t5;
    FDtHistIter__fixCurrentPos((unsigned char *)(uintptr_t)(uintptr_t)(self), arg4, t3, machine_edx, machine_edx, &pnx_callee_edx);
    t6 = machine_edx;
    *out_ebx = in_ebx;
    *out_edx = t6;
    return (uint32_t)(uintptr_t)(self);
    return 0u;
}
