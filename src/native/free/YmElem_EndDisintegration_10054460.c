/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10054460 */
#define XI_TYPED
#include "YmElem_EndDisintegration_10054460.h"

uintptr_t YmElem_EndDisintegration(void *self, uint32_t eax, uint32_t ebp, uint32_t ebx, uint32_t ecx, uint32_t edi, uint32_t edx, uint32_t esi, uint32_t in_edx, uintptr_t *out_ecx)
{
    *out_ecx = (uintptr_t)(((void *)((unsigned char *)self - XI_BY(48, 96))));
    return (uintptr_t)(&g_1032b108);
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YmElem_EndDisintegration(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9) ((uint32_t)(uintptr_t)YmElem_EndDisintegration((void *)(uintptr_t)(a0), (a1), (a2), (a3), (a4), (a5), (a6), (a7), (a8), (uintptr_t *)(uintptr_t)(a9)))
