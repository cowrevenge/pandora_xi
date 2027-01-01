/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1010e1d0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FDtHist_SetAttrValue_step_AllocFromPool0_1010e1d0.h"
#include "FDtDataSet_fn_101085e0_101085e0.h"

uint32_t FDtHist_SetAttrValue_step_AllocFromPool0(unsigned char *self, uint32_t arg1, uint32_t in_eax, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_ecx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t reg_eax = in_eax;
    uint32_t reg_ebp = 0u;
    uint32_t reg_ebx = 0u;
    uint32_t reg_edi = 0u;
    uint32_t reg_edx = in_edx;
    uint32_t reg_esi = 0u;
    uint32_t eax;
    uint32_t ecx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;

    { pnx_callee_eax = reg_eax; reg_edx = in_edx; t1 = (FDtDataSet_fn_101085e0(0xcu, reg_ebp, reg_ebx, reg_edi, reg_esi, (pnx_sp0_src - 0xcu), &pnx_callee_eax, out_ecx, &reg_edx), pnx_callee_eax); }
    if (t1 == 0u)
    {
        eax = 0u;
    }
    else
    {
        eax = t1;
        xi_st32(XI_PTR(unsigned char *, eax + 8u), (uint32_t)(0u));
        xi_st32(XI_PTR(unsigned char *, eax), (uint32_t)(arg1));
        xi_st32(XI_PTR(unsigned char *, eax + 4u), (uint32_t)(0u));
    }
    t2 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u));
    t3 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u)) + 4u));
    xi_st32(XI_PTR(unsigned char *, eax + 8u), (uint32_t)(t2));
    xi_st32(XI_PTR(unsigned char *, eax + 4u), (uint32_t)(t3));
    if (t3 != 0u)
    {
        ecx = t3;
        xi_st32(XI_PTR(unsigned char *, ecx + 8u), (uint32_t)(eax));
    }
    if (xi_ld32(XI_PTR(unsigned char *, eax + 8u)) != 0u)
    {
        ecx = xi_ld32(XI_PTR(unsigned char *, eax + 8u));
        xi_st32(XI_PTR(unsigned char *, ecx + 4u), (uint32_t)(eax));
    }
    xi_st16(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 4u)) + 6u), (uint16_t)((uint16_t)(xi_ld16(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 4u)) + 6u)) + 1u)));
    return xi_ld32(XI_PTR(unsigned char *, eax));
}
