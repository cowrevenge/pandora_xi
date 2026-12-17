/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102b3080.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "sqgxContext_BatchIndices_wrapper_102b3080.h"
#include "sqgxContext_BatchIndices_1028a820.h"

uint32_t sqgxContext_BatchIndices_wrapper(uint32_t arg4, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_ecx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_zf, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char pnx_frame[100];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 60;
uint32_t t1;
    uint32_t t2;
;
    xi_st32(pnx_sp0 + (-16), (uint32_t)(arg1));
    xi_st32(pnx_sp0 + (-12), (uint32_t)(arg2));
    xi_st32(pnx_sp0 + (-20), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16))));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(3u));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(arg4));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(arg3));
    *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16));
    *out_edx = arg3;
    xi_st32(pnx_sp0 + (-32), xi_ld32(pnx_sp0 + (-16)));
    t1 = (sqgxContext_BatchIndices(0u, arg4, 3u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16)), in_ebp, in_ebx, in_ecx, in_edi, in_edx, in_esi, in_zf, in_ebp, in_ebx, in_edi, in_edx, in_esi, 3u, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi), 0u);
    t2 = in_edx;
    *out_edx = t2;
    return t1;
    return 0u;
}
