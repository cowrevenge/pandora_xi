/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10315d8e.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "free_threadstartex_fragment_10315d8e_10315d8e.h"

uint32_t free_threadstartex_fragment_10315d8e(uint32_t ebp, uint32_t edx, uint32_t in_eax)
{
const uint32_t eax = xi_ld32(XI_PTR(unsigned char *, ebp) + (4294967276));   /* [ebp - 0x14] */
    const uint32_t ecx = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, eax) + (0))) + (0));           /* [[eax]] */

    xi_st32(XI_PTR(unsigned char *, ebp) + (4294967264), (uint32_t)(ecx));                   /* [ebp - 0x20] = ecx */

    /*
     * Original stack order before the call:
     *   push eax
     *   push ecx
     *   call 0x1032069b
     *
     * cow_cdecl arguments are listed in source order, i.e. the last pushed
     * argument first.
     */
    pnx_gcall(0x1032069bu, 0x0u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(ecx), (uint32_t)(uintptr_t)(eax));

    /*
     * The two pops after the call restore ecx but do not affect eax or edx.
     * eax and edx are whatever the callee left in them.
     */
    return in_eax;
    return eax;
}
