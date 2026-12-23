/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10104eb0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FFWCaBuildQueryExInfo2_do_do_FFWCaInitQueryInfo_10104eb0.h"
#include "FFWCaBuildQueryExInfo2_do_FFWCaInitQueryInfo_10104f00.h"
#include "FFWCaBuildQueryExInfo2_wraps_do_do_FFWCaInitQueryInfo_shared_step_101041e0.h"

void FFWCaBuildQueryExInfo2_do_do_FFWCaInitQueryInfo(uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x80u;
uint32_t ecx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
;
    xi_st32(pnx_sp0 + (-108), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-112), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-116), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-120), (uint32_t)(0xffffffffu));
    xi_st32(pnx_sp0 + (-124), (uint32_t)(arg1));
    xi_st32(pnx_sp0 + (-128), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-104))));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src + 0x84u);
    (FFWCaBuildQueryExInfo2_do_FFWCaInitQueryInfo((uint32_t)(pnx_sp0_src + (uint32_t)(-104)), XI_CAST(unsigned char *, (uint32_t)(pnx_sp0_src + (uint32_t)(-104))), arg1, 0xffffffffu, 0u, 0u, 0u, xi_ld32(pnx_sp0 + (-104)), 0u, 0u, (*out_edx), 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, (pnx_esp - 0x20u), (uint32_t)(pnx_sp0_src + (uint32_t)(-104)), 0u, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
    t1 = (*out_ecx);
    if (arg3 == 0u)
    {
        ecx = t1;
    }
    else
    {
        ecx = t1;
        if (xi_ld8(pnx_sp0 + (-26)) & 1u)
        {
            if (xi_ld8(pnx_sp0 + (-92)) != 0u)
            {
                ecx = (ecx & 0xffffff00u) | xi_ld8(pnx_sp0 + (-92));
            }
            else
            {
                ecx = (ecx & 0xffffff00u) | xi_ld8(pnx_sp0 + (-92));
                xi_st8(XI_PTR(unsigned char *, arg3) + (0), (uint8_t)(1u));
            }
        }
    }
    xi_st32(pnx_sp0 + (-108), (uint32_t)(arg2));
    xi_st32(pnx_sp0 + (-112), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-104))));
    *out_eax = (uint32_t)(pnx_sp0_src + (uint32_t)(-104));
    *out_edx = arg2;
    pnx_esp = pnx_sp0_src - 0x64u;
    t2 = (FFWCaBuildQueryExInfo2_wraps_do_do_FFWCaInitQueryInfo_shared_step((uint32_t)(pnx_sp0_src + (uint32_t)(-104)), arg2, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t3 = (*out_edx);
    *out_edx = t3;
    return;
}
