/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101c5920 */
#define XI_TYPED
#include "TextInputFiles_EntriesCtorEmpty_101c5920.h"

/* not converted yet: TextInputFiles_AllocEntries */
#ifdef XI_JUDGE32
#include "TextInputFiles_AllocEntries_101c59b0.h"
#define TextInputFiles_AllocEntries(a0, a1, a2, a3, a4, a5, a6, a8, a9, a10, a11, a12) (TextInputFiles_AllocEntries)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12))
#else
extern void TextInputFiles_AllocEntries(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#endif
void TextInputFiles_EntriesCtorEmpty(uintptr_t param_1, struct o_101c5920_1 *in_esi, uintptr_t *out_eax, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    (TextInputFiles_AllocEntries(0x0u, 0u, param_1, 0, (*out_edx), (uintptr_t)in_esi, (uintptr_t)in_esi, out_eax, &pnx_callee_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi), (uint32_t)(*out_eax));
    *out_eax = param_1;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define TextInputFiles_EntriesCtorEmpty(a0, a1, a2, a3, a4) TextInputFiles_EntriesCtorEmpty((uintptr_t)(uintptr_t)(a0), (struct o_101c5920_1 *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4))
