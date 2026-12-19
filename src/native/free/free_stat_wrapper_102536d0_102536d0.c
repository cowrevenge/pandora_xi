/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102536d0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "free_stat_wrapper_102536d0_102536d0.h"
#include "free_stat_103124c7_103124c7.h"

uint32_t free_stat_wrapper_102536d0(uint32_t arg1, uint32_t in_eax, uint32_t in_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char pnx_frame[116];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 76;
uint32_t eax;
    uint32_t t1;
;
    xi_st32(pnx_sp0 + (-40), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-36))));
    xi_st32(pnx_sp0 + (-44), (uint32_t)(arg1));
    xi_st32(pnx_sp0 + (-48), xi_ld32(pnx_sp0 + (-32)));
    t1 = free_stat_103124c7(arg1, XI_CAST(unsigned char *, arg1), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-36)), xi_ld32(pnx_sp0 + (-36)), in_eax, 0u, 0u, arg1, 0u, in_edx, 0u, 0u, in_edx, 0u, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi);
    if ((int32_t)t1 < 0)
    {
        eax = t1;
    }
    else
    {
        eax = xi_ld32(pnx_sp0 + (-16));
    }
    return eax;
    return eax;
}
