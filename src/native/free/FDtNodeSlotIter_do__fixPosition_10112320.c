/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10112320.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FDtNodeSlotIter_do__fixPosition_10112320.h"
#include "FDtNodeSlotIter__fixPosition_10112380.h"

uint32_t FDtNodeSlotIter_do__fixPosition(unsigned char *self, uint32_t arg4, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t pnx_sp0_src, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t t1;
    uint32_t t2;
    xi_st32(self + (0), (uint32_t)(arg2));
    xi_st8(self + (4), (uint8_t)((uint8_t)arg4));
    xi_st8(self + (5), (uint8_t)((uint8_t)arg3));
    xi_st32(self + (8), (uint32_t)(0x10332f3cu));
    xi_st32(self + (12), (uint32_t)(arg1 + 0x24u));
    if ((uint8_t)arg4 == 0u) goto L_10112360;
    t1 = xi_ld32(XI_PTR(unsigned char *, arg1) + (60));
    xi_st32(self + (16), (uint32_t)(t1));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    FDtNodeSlotIter__fixPosition((unsigned char *)(uintptr_t)(uintptr_t)(self), arg4, t1, (pnx_esp - 0x8u), &pnx_callee_eax, &pnx_callee_ecx);
    return (uint32_t)(uintptr_t)(self);
L_10112360: ;
    t2 = xi_ld32(XI_PTR(unsigned char *, arg1) + (52));
    xi_st32(self + (16), (uint32_t)(t2));
    pnx_esp = pnx_sp0_src - 0x4u;
    FDtNodeSlotIter__fixPosition((unsigned char *)(uintptr_t)(uintptr_t)(self), arg4, t2, (pnx_esp - 0x8u), &pnx_callee_eax, &pnx_callee_ecx);
    return (uint32_t)(uintptr_t)(self);
    return 0u;
}
