/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101a1bd0 */
#define XI_TYPED
#include "FsMacroContainer_getLine_101a1bd0.h"
#include "TextInputFiles_GetMcrEntryLine_101a1910.h"

uintptr_t FsMacroContainer_getLine(struct o_101a1b90_0 *self, uintptr_t arg1, uintptr_t arg2, uintptr_t *out_edx)
{
    uintptr_t t1;
    uint32_t t2;
    if (((int32_t)arg1) < 0)
    {
        goto L_101a1bf6;
    }
    if (((int32_t)arg1) >= 20)
    {
        goto L_101a1bf6;
    }
    *out_edx = ((uint32_t)arg1 * 0x60u) - (uint32_t)arg1;
    t1 = (uintptr_t)TextInputFiles_GetMcrEntryLine((struct o_101a1910_0 *)(&self->a_4[(int32_t)((uint32_t)arg1)]), arg2, out_edx);
    t2 = (uint32_t)(*out_edx);
    *out_edx = t2;
    return t1;
L_101a1bf6:;
    return 0u;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define FsMacroContainer_getLine(a0, a1, a2, a3, a4) ((uint32_t)(uintptr_t)FsMacroContainer_getLine((struct o_101a1b90_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a4)))
