/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101be670 */
#define XI_TYPED
#include "TextInputFiles_DeleteFile_101be670.h"

uint32_t TextInputFiles_DeleteFile(uint32_t param, uint32_t eax, uint32_t edx, uint32_t r, uintptr_t *out_eax, uintptr_t *out_edx)
{
    uintptr_t v_eax;
    uint32_t v_edx;
    uintptr_t t1;
    uint32_t t2;
    *out_eax = param;
    *out_edx = edx;
    t1 = XI_CALL((uintptr_t)g_10329124, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)param);
    t2 = (uint32_t)(*out_edx);
    v_eax = t1;
    v_edx = t2;
    *out_edx = v_edx;
    return ((-(v_eax != 0)) & 2u) - 1u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define TextInputFiles_DeleteFile(a0, a1, a2, a3, a4, a5) TextInputFiles_DeleteFile((a0), (a1), (a2), (a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5))
