/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10321864.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "terminate_seh_filter_10321864.h"

uint32_t terminate_seh_filter(uint32_t eax)
{
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
const uint32_t esp = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-4));   /* push 1 */
    xi_st32(XI_PTR(unsigned char *, esp) + (0), (uint32_t)(1u));
    return xi_ld32(XI_PTR(unsigned char *, esp) + (0));                   /* pop eax */
    return 0u;
}
