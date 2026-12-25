/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10315d8e.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "free_threadstartex_fragment_10315d8e_10315d8e.h"
#include "free_XcptFilter_1032069b_1032069b.h"

uint32_t free_threadstartex_fragment_10315d8e(uint32_t ebp, uint32_t edx, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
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
    *out_eax = free_XcptFilter_1032069b(0u, XI_CAST(unsigned char *, (*out_ecx)), ecx, eax, in_edi, in_edx, in_esi, in_ebx, in_edi, in_esi, (pnx_esp - 0xcu), ecx, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi);

    /*
     * The two pops after the call restore ecx but do not affect eax or edx.
     * eax and edx are whatever the callee left in them.
     */
    return (*out_eax);
    return eax;
}
