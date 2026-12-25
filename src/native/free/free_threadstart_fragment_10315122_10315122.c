/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10315122.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "free_threadstart_fragment_10315122_10315122.h"
#include "free_XcptFilter_1032069b_1032069b.h"

uint32_t free_threadstart_fragment_10315122(uint32_t ebp, uint32_t edx, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
uint32_t eax = xi_ld32(XI_PTR(unsigned char *, ebp) + (4294967276));   /* [ebp - 0x14] */
    uint32_t ecx = xi_ld32(XI_PTR(unsigned char *, eax) + (0));                 /* [eax] */
    ecx = xi_ld32(XI_PTR(unsigned char *, ecx) + (0));                          /* [[eax]] */

    xi_st32(XI_PTR(unsigned char *, ebp) + (4294967264), (uint32_t)(ecx));             /* [ebp - 0x20] = ecx */

    /* Match the register state seen by the callee at the call site. */
    *out_eax = eax;
    *out_ecx = ecx;

    /* Original pushes eax then ecx, so cdecl arguments are (ecx, eax). */
    uint32_t result = free_XcptFilter_1032069b(0u, XI_CAST(unsigned char *, (*out_ecx)), ecx, eax, in_edi, (*out_edx), in_esi, in_ebx, in_edi, in_esi, (pnx_esp - 0xcu), ecx, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);

    /* Preserve edx exactly as left by the call. */
    *out_edx = (*out_edx);

    return result;
    return eax;
}
