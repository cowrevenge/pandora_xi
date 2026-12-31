/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1010a5f0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FDtBrowser_ResetAll_1010a5f0.h"
#include "FDtDataSet_fn_1010c950_1010c950.h"
#include "FDtHist_dtor_1010cf30.h"
#include "operator_delete_10311bf0.h"

void FDtBrowser_ResetAll(unsigned char *self, uint32_t arg1, uint32_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edx, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t edi;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    if (xi_ld32(self + (2288)) == 0u)
    {
        eax = in_eax;
        edx = in_edx;
    }
    else
    {
        edi = xi_ld32(self + (2288));
        *out_eax = in_eax;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
        t1 = (FDtHist_dtor(0u, XI_CAST(unsigned char *, edi), in_ebp, in_ebx, edi, in_edx, in_esi, in_ebp, edi, in_esi, (pnx_sp0_src - 0xcu), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), (*out_eax));
        t2 = (*out_ecx);
        t3 = (*out_edx);
        t4 = operator_delete(edi, (pnx_sp0_src - 0x10u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx));
        t5 = (*out_edx);
        eax = t4;
        edx = t5;
    }
    xi_st32(self + (2288), (uint32_t)(0u));
    pnx_esp = pnx_sp0_src - 0x8u;
    (FDtDataSet_fn_1010c950((struct FDtDataSet *)(uintptr_t)(uintptr_t)(self), (pnx_esp - 0x4u)), 0u);
    xi_st32(self + (2280), (uint32_t)(0u));
    xi_st32(self + (2284), (uint32_t)(arg1));
    return;
}
