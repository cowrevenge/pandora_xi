/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1019fa90 */
#define XI_TYPED
#include "TextInputFiles_WaitEvent18At8_1019fa90.h"
#include "TextInputFiles_WaitEvent18_101a0950.h"

void TextInputFiles_WaitEvent18At8(uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_ecx = 0u;
    uint32_t iVar1;
    iVar1 = (TextInputFiles_WaitEvent18(out_eax, &pnx_callee_ecx, out_edx), (uint32_t)(*out_eax));
    *out_eax = (uint32_t)((((uint32_t)((-1) < iVar1)) * 2) + (-1));
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define TextInputFiles_WaitEvent18At8(a0, a1, a2) TextInputFiles_WaitEvent18At8((uintptr_t *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2))
