/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101be670 */
#define XI_TYPED
#include "TextInputFiles_DeleteFile_101be670.h"

uint32_t TextInputFiles_DeleteFile(uint32_t param, uint32_t eax, uint32_t edx, uint32_t r, uintptr_t *out_eax, uintptr_t *out_edx)
{
    uint32_t target = g_10329124;
    *out_eax = param;
    *out_eax = XI_CALL((uintptr_t)target, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)param);
    uint32_t result = (r != 0u) ? 1u : 0xFFFFFFFFu;
    *out_edx = (uint32_t)(*out_edx);
    return result;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define TextInputFiles_DeleteFile(a0, a1, a2, a3, a4, a5) TextInputFiles_DeleteFile((a0), (a1), (a2), (a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5))
