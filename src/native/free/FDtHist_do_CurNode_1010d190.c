/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1010d190.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FDtHist_do_CurNode_1010d190.h"
#include "FDtHist_CurNode_1010d220.h"
#include "FDtHist_addNode_1010d3e0.h"

uint32_t FDtHist_do_CurNode(unsigned char *self, uint32_t arg1, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    xi_st32(self + (12), (uint32_t)(0u));
    xi_st32(self + (20), (uint32_t)(0u));
    xi_st32(self + (16), (uint32_t)(0u));
    xi_st32(self + (24), (uint32_t)(0u));
    xi_st32(self + (32), (uint32_t)(0u));
    xi_st32(self + (28), (uint32_t)(0u));
    xi_st32(self + (28), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0xcu));
    xi_st32(self + (20), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x18u));
    xi_st32(self + (4), (uint32_t)(0x10332e88u));
    xi_st8(self + (8), (uint8_t)(1u));
    xi_st16(self + (10), (uint16_t)(0u));
    xi_st32(self + (44), (uint32_t)(0u));
    xi_st32(self + (52), (uint32_t)(0u));
    xi_st32(self + (48), (uint32_t)(0u));
    xi_st32(self + (56), (uint32_t)(0u));
    xi_st32(self + (64), (uint32_t)(0u));
    xi_st32(self + (60), (uint32_t)(0u));
    xi_st32(self + (52), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x38u));
    xi_st32(self + (36), (uint32_t)(0x10332e8cu));
    xi_st8(self + (40), (uint8_t)(1u));
    xi_st32(self + (60), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x2cu));
    xi_st16(self + (42), (uint16_t)(0u));
    xi_st16(self + (68), (uint16_t)(0u));
    xi_st16(self + (72), (uint16_t)(0u));
    xi_st16(self + (70), (uint16_t)(0u));
    self = XI_PTR(unsigned char *, (uint32_t)(xi_ld32(XI_PTR(unsigned char *, arg1) + (0))));
;
    *out_edx = (in_edx & 0xffffff00u) | 1u;
    t1 = xi_ld32(XI_PTR(unsigned char *, arg1) + (0));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t2 = (FDtHist_CurNode(XI_CAST(uint32_t *, arg1), &pnx_callee_eax), pnx_callee_eax);
    t3 = (*out_edx);
    if (t2 == 0u)
    {
        edx = t3;
    }
    else
    {
        eax = t2;
        edx = t3;
        t4 = xi_ld32(XI_PTR(unsigned char *, eax) + (4));
        *out_edx = edx;
        pnx_esp = pnx_sp0_src - 0x8u;
        FDtHist_addNode((unsigned char *)(uintptr_t)(uintptr_t)(self), t4, 0u, 0u, 0u, edx, 0u, (pnx_esp - 0xcu), 0u, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ecx, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx));
        t5 = (*out_edx);
        edx = t5;
    }
    *out_edx = edx;
    return (uint32_t)(uintptr_t)(self);
    return eax;
}
