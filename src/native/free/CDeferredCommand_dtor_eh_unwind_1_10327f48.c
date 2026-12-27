/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10327f48 */
#define XI_TYPED
#include "CDeferredCommand_dtor_eh_unwind_1_10327f48.h"

/* not converted yet: CDispParams_dtor */
#ifdef XI_JUDGE32
#include "CDispParams_dtor_10268c10.h"
#define CDispParams_dtor(a0, a1, a2, a3, a4, a5, a6, a7, a8, a10, a11, a12, a13, a14, a15) (CDispParams_dtor)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15))
#else
extern void CDispParams_dtor(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#endif
void CDeferredCommand_dtor_eh_unwind_1(uint32_t in_eax, uint32_t in_ebx, uint32_t in_edi, struct o_10063b50_r *in_esi, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    (CDispParams_dtor(0x0u, 0u, (uint32_t)(*out_ecx), in_edi, (uint32_t)(*out_edx), (uintptr_t)in_esi, in_ebx, in_edi, (uintptr_t)in_esi, &pnx_callee_eax, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi), (uint32_t)pnx_callee_eax);
    return;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CDeferredCommand_dtor_eh_unwind_1(a0, a1, a2, a3, a4, a5, a6) CDeferredCommand_dtor_eh_unwind_1((a0), (a1), (a2), (struct o_10063b50_r *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6))
