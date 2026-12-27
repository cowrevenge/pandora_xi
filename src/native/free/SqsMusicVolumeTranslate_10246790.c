/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10246790 */
#define XI_TYPED
#include "SqsMusicVolumeTranslate_10246790.h"

/* not converted yet: SqsIopCommandEntry */
#ifdef XI_JUDGE32
#include "SqsIopCommandEntry_1024c080.h"
#define SqsIopCommandEntry(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a16, a17, a18, a19) ((uintptr_t)(uint32_t)(SqsIopCommandEntry)((a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(a12), (uint32_t)(uintptr_t)(a13), (uint32_t)(uintptr_t)(a14), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a16), (uint32_t *)(uintptr_t)(a17), (uint32_t *)(uintptr_t)(a18), (uint32_t *)(uintptr_t)(a19)))
#else
extern uintptr_t SqsIopCommandEntry(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#endif
void SqsMusicVolumeTranslate(struct o_10038470_0 *param_1, uintptr_t param_2, struct o_10038470_2 *param_3, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    *out_ecx = param_2;
    *out_eax = (uintptr_t)param_3;
    *out_edx = (uintptr_t)param_1;
    *out_eax = ((uint32_t)SqsIopCommandEntry(0x0u, 0u, 8, (uintptr_t)param_1, (uint32_t)param_2 & 0x7f, (uintptr_t)param_3, 0, 0, 0, 0, (uintptr_t)param_3, in_ebx, (*out_ecx), in_edi, in_esi, &pnx_callee_ebx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define SqsMusicVolumeTranslate(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9) SqsMusicVolumeTranslate((struct o_10038470_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (struct o_10038470_2 *)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9))
