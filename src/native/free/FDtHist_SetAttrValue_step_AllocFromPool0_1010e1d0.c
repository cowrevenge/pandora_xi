/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1010e1d0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FDtHist_SetAttrValue_step_AllocFromPool0_1010e1d0.h"
#include "FDtDataSet_fn_101085e0_101085e0.h"

uint32_t FDtHist_SetAttrValue_step_AllocFromPool0(unsigned char *self, uint32_t arg1, uint32_t in_eax, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_ecx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_edx = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t ecx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t1 = (FDtDataSet_fn_101085e0(0xcu, 0u, 0u, 0u, 0u, (pnx_sp0_src - 0xcu), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edx), pnx_callee_eax);
    if (t1 == 0u)
    {
        eax = 0u;
    }
    else
    {
        eax = t1;
        xi_st32(XI_PTR(unsigned char *, eax) + (8), (uint32_t)(0u));
        xi_st32(XI_PTR(unsigned char *, eax) + (0), (uint32_t)(arg1));
        xi_st32(XI_PTR(unsigned char *, eax) + (4), (uint32_t)(0u));
    }
    t2 = xi_ld32(self + (8));
    t3 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(self + (8))) + (4));
    xi_st32(XI_PTR(unsigned char *, eax) + (8), (uint32_t)(t2));
    xi_st32(XI_PTR(unsigned char *, eax) + (4), (uint32_t)(t3));
    if (t3 != 0u)
    {
        ecx = t3;
        xi_st32(XI_PTR(unsigned char *, ecx) + (8), (uint32_t)(eax));
    }
    if (xi_ld32(XI_PTR(unsigned char *, eax) + (8)) != 0u)
    {
        ecx = xi_ld32(XI_PTR(unsigned char *, eax) + (8));
        xi_st32(XI_PTR(unsigned char *, ecx) + (4), (uint32_t)(eax));
    }
    xi_st16(XI_PTR(unsigned char *, xi_ld32(self + (4))) + (6), (uint16_t)((uint16_t)(xi_ld16(XI_PTR(unsigned char *, xi_ld32(self + (4))) + (6)) + 1u)));
    return xi_ld32(XI_PTR(unsigned char *, eax) + (0));
    return eax;
}
