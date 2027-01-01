/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1010b730.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FDtDataSet_do_AllocFromPool0_a_1010b730.h"
#include "FDtDataSet_ctor_1010b150.h"
#include "FDtDataSet_fn_101085e0_101085e0.h"

uint32_t FDtDataSet_do_AllocFromPool0_a(uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_esi = 0u;
    uint32_t reg_ebp = 0u;
    uint32_t reg_ebx = 0u;
    uint32_t reg_edi = 0u;
    uint32_t reg_esi = 0u;
    uint32_t eax;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;

    { pnx_callee_eax = (*out_eax); *out_edx = in_edx; t1 = (FDtDataSet_fn_101085e0(0x70u, reg_ebp, reg_ebx, reg_edi, reg_esi, (pnx_sp0_src - 0x8u), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax); }
    t2 = (*out_edx);
    if (t1 == 0u)
    {
        edx = t2;
        goto L_1010b748;
    }
    eax = t1;
    edx = t2;
    *out_eax = eax;
    *out_edx = edx;
    { pnx_callee_esi = reg_esi; t3 = (FDtDataSet_ctor(eax, 0u, &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi), pnx_callee_eax); }
    t4 = (*out_edx);
    *out_edx = t4;
    return t3;
L_1010b748: ;
    *out_edx = edx;
    return 0u;
}
