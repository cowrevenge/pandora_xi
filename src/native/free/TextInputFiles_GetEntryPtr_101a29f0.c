/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101a29f0 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "TextInputFiles_GetEntryPtr_101a29f0.h"

void TextInputFiles_GetEntryPtr(struct o_101a29f0_0 *param_1, uintptr_t param_2, uintptr_t *out_eax)
{
    uintptr_t eax;
    if (((int32_t)param_2) < 0)
    {
        goto L_101a29fd;
    }
    if (((int32_t)param_2) < 40)
    {
        eax = param_2;
        goto L_101a2a03;
    }
L_101a29fd:;
    eax = param_1->f_1dc0;
L_101a2a03:;
    {
        *out_eax = (uintptr_t)(((unsigned char *)param_1 + XI_BY(0x1dc6, 0x1dd2) + ((int32_t)((uint32_t)eax)) * XI_BY(16, 20)));
        return;
    }
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define TextInputFiles_GetEntryPtr(a0, a1, a2) TextInputFiles_GetEntryPtr((struct o_101a29f0_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2))
