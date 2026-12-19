/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10315122.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "free_threadstart_fragment_10315122_10315122.h"

uint32_t free_threadstart_fragment_10315122(uint32_t ebp, uint32_t edx, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
uint32_t eax = xi_ld32(XI_PTR(unsigned char *, ebp) + (4294967276));   /* [ebp - 0x14] */
    uint32_t ecx = xi_ld32(XI_PTR(unsigned char *, eax) + (0));                 /* [eax] */
    ecx = xi_ld32(XI_PTR(unsigned char *, ecx) + (0));                          /* [[eax]] */

    xi_st32(XI_PTR(unsigned char *, ebp) + (4294967264), (uint32_t)(ecx));             /* [ebp - 0x20] = ecx */

    /* Match the register state seen by the callee at the call site. */
    *out_eax = eax;
    *out_ecx = ecx;

    /* Original pushes eax then ecx, so cdecl arguments are (ecx, eax). */
    uint32_t result = pnx_gcall(0x1032069bu, 0x0u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(ecx), (uint32_t)(uintptr_t)(eax));

    /* Preserve edx exactly as left by the call. */
    *out_edx = (*out_edx);

    return result;
    return eax;
}
