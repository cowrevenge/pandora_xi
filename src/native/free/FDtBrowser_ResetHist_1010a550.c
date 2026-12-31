/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1010a550.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FDtBrowser_ResetHist_1010a550.h"
#include "Allocator_Generic_10311bfb.h"
#include "FDtDataSet_FDtDataSet_GetNode_1010b690.h"
#include "FDtHist_ctor_1010d110.h"
#include "FDtHist_dtor_1010cf30.h"
#include "operator_delete_10311bf0.h"

uint32_t FDtBrowser_ResetHist(unsigned char *self, uint32_t arg1, uint32_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    if (xi_ld32(self + (2288)) == 0u)
    {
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
        *out_edx = t3;
        *out_eax = operator_delete(edi, (pnx_sp0_src - 0x10u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx));
        t4 = (*out_edx);
        edx = t4;
    }
    t5 = xi_ld32(self + (2060));
    xi_st32(self + (2288), (uint32_t)(0u));
    xi_st32(self + (2280), (uint32_t)(7u));
    xi_st32(self + (2284), (uint32_t)(arg1));
    if (t5 == 0u) goto L_1010a5e1;
    ecx = t5;
    *out_eax = arg1;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x8u;
    t6 = (FDtDataSet_FDtDataSet_GetNode(XI_CAST(uint32_t *, ecx), 0u, (uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
    t7 = (*out_ecx);
    t8 = (*out_edx);
    if (t6 == 0u) goto L_1010a5e1;
    eax = t6;
    ecx = t7;
    edx = t8;
    *out_eax = eax;
    pnx_esp = pnx_sp0_src - 0x8u;
    t9 = Allocator_Generic(0x4cu, (pnx_sp0_src - 0x10u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    if (t9 == 0u)
    {
        eax = 0u;
    }
    else
    {
        eax = t9;
        t10 = xi_ld32(self + (2284));
        t11 = xi_ld32(self + (2060));
        *out_eax = eax;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
        t12 = FDtHist_ctor(XI_CAST(unsigned char *, eax), t11, t10, (pnx_sp0_src - 0x14u));
        eax = t12;
    }
    xi_st32(self + (2288), (uint32_t)(eax));
    if (eax == 0u) goto L_1010a5e7;
    xi_st32(self + (2280), (uint32_t)(3u));
    return eax;
L_1010a5e1: ;
    eax = xi_ld32(self + (2288));
L_1010a5e7: ;
    return eax;
    return eax;
}
