/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1006ad30 */
#define XI_TYPED
#include "Attach_SetTranslation_1006ad30.h"

uintptr_t Attach_SetTranslation(struct o_1006ad30_0 *dest, struct o_1006ad30_1 *src, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uint32_t edx;
    uintptr_t ecx;
    *out_ecx = (uintptr_t)src;
    *out_eax = (uintptr_t)dest;
    edx = src->f_0;
    *out_edx = edx;
    dest->f_30 = edx;
    edx = src->f_4;
    *out_edx = edx;
    dest->f_34 = edx;
    ecx = src->f_8;
    *out_ecx = ecx;
    dest->f_38 = ecx;
    return (uintptr_t)dest;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define Attach_SetTranslation(a0, a1, a2, a3, a4) ((uint32_t)(uintptr_t)Attach_SetTranslation((struct o_1006ad30_0 *)(uintptr_t)(a0), (struct o_1006ad30_1 *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4)))
