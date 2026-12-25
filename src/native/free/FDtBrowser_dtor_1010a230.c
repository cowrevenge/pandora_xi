/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1010a230.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FDtBrowser_dtor_1010a230.h"
#include "FDtDataSet_fn_1010c950_1010c950.h"
#include "FDtFileParser_dtor_1010c860.h"
#include "FDtHist_dtor_1010cf30.h"
#include "operator_delete_10311bf0.h"

void FDtBrowser_dtor(unsigned char *self, uint32_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edx, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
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
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    t1 = xi_ld32(self + (2288));
    xi_st32(self + (0), (uint32_t)(0x10332e34u));
    if (t1 == 0u)
    {
        eax = in_eax;
        edx = in_edx;
    }
    else
    {
        edi = t1;
        *out_eax = in_eax;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
        t2 = (FDtHist_dtor(0u, XI_CAST(unsigned char *, edi), in_ebp, in_ebx, edi, in_edx, in_esi, in_ebp, edi, in_esi, (pnx_esp - 0x4u), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
        t3 = (*out_ecx);
        t4 = (*out_edx);
        *out_edx = t4;
        t5 = operator_delete(edi, (pnx_esp - 0x8u), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx));
        t6 = (*out_edx);
        eax = t5;
        edx = t6;
    }
    xi_st32(self + (2288), (uint32_t)(0u));
    *out_eax = eax;
    pnx_esp = pnx_sp0_src - 0x8u;
    t7 = (uint32_t)(uintptr_t)((FDtDataSet_fn_1010c950((struct FDtDataSet *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), (pnx_esp - 0x4u)), 0u));
    t8 = (*out_edx);
    pnx_esp = pnx_sp0_src - 0x8u;
    *out_edx = t8;
    FDtFileParser_dtor((uint32_t)(uintptr_t)(self), pnx_esp, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi); return;
    return;
}
