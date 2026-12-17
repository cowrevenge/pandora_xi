/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100ef9f0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "ntTcpDLLGetError_wrapper_100ef9f0.h"
#include "ntTcpDLLGetError_101164b0.h"

uint32_t ntTcpDLLGetError_wrapper(uint32_t in_edx, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    unsigned char pnx_frame[336];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 296;
uint32_t t1;
    uint32_t t2;
    uint32_t t3;
;
    xi_st32(pnx_sp0 + (-260), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-256))));
    t1 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104df770u))) + (79504));
    xi_st32(pnx_sp0 + (-264), (uint32_t)(t1));
    *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-256));
    *out_edx = t1;
    xi_st32(pnx_sp0 + (-268), xi_ld32(pnx_sp0 + (-256)));
    t2 = (ntTcpDLLGetError(t1, XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-256))), &pnx_callee_eax), 0u);
    t3 = in_edx;
    *out_edx = t3;
    return t2;
    return 0u;
}
