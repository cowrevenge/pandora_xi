/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1010d190.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FDtHist_do_CurNode_1010d190.h"
#include "FDtHist_CurNode_1010d220.h"
#include "FDtHist_addNode_1010d3e0.h"

uint32_t FDtHist_do_CurNode(unsigned char *self, uint32_t arg1, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t reg_eax = 0u;
    uint32_t reg_ebp = 0u;
    uint32_t reg_ebx = 0u;
    uint32_t reg_ecx = (uint32_t)(uintptr_t)(self);
    uint32_t reg_edi = 0u;
    uint32_t reg_esi = 0u;
    uint32_t eax;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;

    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xcu), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x14u), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x10u), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x18u), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x20u), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1cu), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1cu), (uint32_t)((uint32_t)(uintptr_t)(self) + 0xcu));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x14u), (uint32_t)((uint32_t)(uintptr_t)(self) + 0x18u));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 4u), (uint32_t)(0x10332e88u));
    xi_st8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u), (uint8_t)(1u));
    xi_st16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xau), (uint16_t)(0u));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x2cu), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x34u), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x30u), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x38u), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x40u), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x3cu), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x34u), (uint32_t)((uint32_t)(uintptr_t)(self) + 0x38u));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x24u), (uint32_t)(0x10332e8cu));
    xi_st8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x28u), (uint8_t)(1u));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x3cu), (uint32_t)((uint32_t)(uintptr_t)(self) + 0x2cu));
    xi_st16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x2au), (uint16_t)(0u));
    xi_st16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x44u), (uint16_t)(0u));
    xi_st16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x48u), (uint16_t)(0u));
    xi_st16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x46u), (uint16_t)(0u));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self)), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, arg1))));
    *out_edx = (in_edx & 0xffffff00u) | 1u;
    t1 = xi_ld32(XI_PTR(unsigned char *, arg1));
    { pnx_callee_eax = reg_eax; t2 = (FDtHist_CurNode(XI_CAST(uint32_t *, arg1), &pnx_callee_eax), pnx_callee_eax); }
    t3 = (*out_edx);
    if (t2 == 0u)
    {
        edx = t3;
    }
    else
    {
        eax = t2;
        edx = t3;
        t4 = xi_ld32(XI_PTR(unsigned char *, eax + 4u));
        *out_edx = edx;
        FDtHist_addNode(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self)), t4, reg_ebp, reg_ebx, reg_edi, (*out_edx), reg_esi, (pnx_sp0_src - 0x14u), 0u, &pnx_callee_eax, &pnx_callee_ebp, &reg_ecx, &pnx_callee_edi, out_edx);
        t5 = (*out_edx);
        edx = t5;
    }
    *out_edx = edx;
    return (uint32_t)(uintptr_t)(self);
}
