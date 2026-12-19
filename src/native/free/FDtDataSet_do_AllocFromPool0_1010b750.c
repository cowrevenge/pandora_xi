/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1010b750.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FDtDataSet_do_AllocFromPool0_1010b750.h"
#include "FDtDataSet_fn_101085e0_101085e0.h"
#include "FDtDataSet_parse_1010b200.h"

uint32_t FDtDataSet_do_AllocFromPool0(uint32_t arg1, uint32_t arg2, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    t1 = (FDtDataSet_fn_101085e0(0x70u, (*out_eax), in_ebp, in_ebx, in_edi, in_esi, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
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
        xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
        t3 = FDtDataSet_parse(0u, XI_CAST(unsigned char *, eax), arg1, arg2, in_ebp, in_ebx, in_edi, edx, in_esi, in_esi, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
        t4 = (*out_edx);
        eax = t3;
        edx = t4;
    }
    if (xi_ld32(XI_PTR(unsigned char *, eax) + (4)) == 0u)
    {
        *out_edx = xi_ld32(XI_PTR(unsigned char *, eax) + (0));
        t5 = xi_ld32(XI_PTR(unsigned char *, eax) + (0));
        xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
        pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t5) + (0))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(eax), 1u);
        t6 = (*out_edx);
        eax = 0u;
        edx = t6;
    }
    *out_edx = edx;
    return eax;
    return eax;
}
