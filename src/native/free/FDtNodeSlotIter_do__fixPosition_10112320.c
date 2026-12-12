/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10112320.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FDtNodeSlotIter_do__fixPosition_10112320.h"
#include "FDtNodeSlotIter__fixPosition_10112380.h"

uint32_t FDtNodeSlotIter_do__fixPosition(unsigned char *self, uint32_t arg4, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_edx)
{
    uint32_t pnx_callee_eax = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t t1;
    uint32_t t2;
    const unsigned char *sp0 = pnx_sp0 + (0);
    xi_st32(self + (0), (uint32_t)(arg2));
    xi_st8(self + (4), (uint8_t)((uint8_t)arg4));
    xi_st8(self + (5), (uint8_t)((uint8_t)arg3));
    xi_st32(self + (8), (uint32_t)(0x10332f3cu));
    xi_st32(self + (12), (uint32_t)(arg1 + 0x24u));
    if ((uint8_t)arg4 == 0u) goto L_10112360;
    t1 = xi_ld32(XI_PTR(unsigned char *, arg1) + (60));
    xi_st32(self + (16), (uint32_t)(t1));
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-4)));
    FDtNodeSlotIter__fixPosition((unsigned char *)(uintptr_t)(uintptr_t)(self), arg4, t1, (uint32_t)(uintptr_t)(self), &pnx_callee_eax);
    return (uint32_t)(uintptr_t)(self);
L_10112360: ;
    t2 = xi_ld32(XI_PTR(unsigned char *, arg1) + (52));
    xi_st32(self + (16), (uint32_t)(t2));
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
    FDtNodeSlotIter__fixPosition((unsigned char *)(uintptr_t)(uintptr_t)(self), arg4, t2, (uint32_t)(uintptr_t)(self), &pnx_callee_eax);
    return (uint32_t)(uintptr_t)(self);
    return 0u;
}
