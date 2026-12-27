/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101a1910 */
#define XI_TYPED
#include "TextInputFiles_GetMcrEntryLine_101a1910.h"

struct o_10065250_v108 *TextInputFiles_GetMcrEntryLine(struct o_101a1910_0 *self, uintptr_t arg1, uintptr_t *out_edx)
{
    if (((int32_t)arg1) < 0)
    {
        goto L_101a192c;
    }
    if (((int32_t)arg1) >= 6)
    {
        goto L_101a192c;
    }
    *out_edx = (uint32_t)arg1 * 0xfu;
    return (struct o_10065250_v108 *)(&self->a_4[(int32_t)((uint32_t)arg1)]);
L_101a192c:;
    return 0;
    return 0;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define TextInputFiles_GetMcrEntryLine(a0, a1, a2) ((uint32_t)(uintptr_t)TextInputFiles_GetMcrEntryLine((struct o_101a1910_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2)))
