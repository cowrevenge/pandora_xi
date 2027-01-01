/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1010b750.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FDtDataSet_do_AllocFromPool0_1010b750.h"
#include "FDtDataSet_fn_101085e0_101085e0.h"
#include "FDtDataSet_parse_1010b200.h"

uint32_t FDtDataSet_do_AllocFromPool0(uint32_t arg1, uint32_t arg2, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_esi = 0u;
    uint32_t reg_ebp = in_ebp;
    uint32_t reg_ebx = in_ebx;
    uint32_t reg_edi = in_edi;
    uint32_t reg_esi = in_esi;
    uint32_t eax;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;

    { pnx_callee_eax = (*out_eax); *out_edx = in_edx; t1 = (FDtDataSet_fn_101085e0(0x70u, reg_ebp, reg_ebx, reg_edi, reg_esi, (pnx_sp0_src - 0x8u), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax); }
    t2 = (*out_edx);
    if (t1 == 0u)
    {
        edx = t2;
        eax = 0u;
    }
    else
    {
        eax = t1;
        *out_eax = eax;
        *out_edx = arg1;
        { pnx_callee_eax = (*out_eax); t3 = FDtDataSet_parse(0u, XI_CAST(unsigned char *, eax), arg1, arg2, reg_ebp, reg_ebx, reg_edi, (*out_edx), reg_esi, reg_esi, (pnx_sp0_src - 0xcu), &pnx_callee_eax, &pnx_callee_ebx, out_ecx, out_edx, &pnx_callee_esi); }
        t4 = (*out_edx);
        eax = t3;
        edx = t4;
    }
    if (xi_ld32(XI_PTR(unsigned char *, eax + 4u)) == 0u)
    {
        *out_edx = xi_ld32(XI_PTR(unsigned char *, eax));
        t5 = xi_ld32(XI_PTR(unsigned char *, eax));
        pnx_gcall_at((pnx_sp0_src - 0x0u), xi_ld32(XI_PTR(unsigned char *, t5)), 0x12u, 0u, eax, 0u, 1u, 1u);
        t6 = (*out_edx);
        eax = 0u;
        edx = t6;
    }
    *out_edx = edx;
    return eax;
}
