/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101adec0 */
#define XI_TYPED
#include "TextInputFiles_ShortcutSet_101adec0.h"

void TextInputFiles_ShortcutSet(struct o_101adec0_0 *param_1, uint32_t param_2, uintptr_t param_3, uintptr_t param_4, uintptr_t param_5, uint32_t param_6, uintptr_t *out_eax, uintptr_t *out_edx)
{
    uintptr_t eax;
    uintptr_t edx;
    uint32_t t1;
    uint32_t t2;
    param_1->f_4 = param_2;
    param_1->f_8 = param_3;
    eax = param_4;
    edx = param_3;
L_101aded8:;
    t1 = *((uint8_t *)eax);
    *(uint8_t *)((uintptr_t)((uint8_t *)eax) + (uintptr_t)param_1 - param_4 + 12) = (uint8_t)((uint8_t)t1);
    if (((uint8_t)t1) != 0u)
    {
        eax = (uintptr_t)(((uint8_t *)eax) + (1));
        edx = ((uint32_t)edx & 0xffffff00u) | t1;
        goto L_101aded8;
    }
    edx = ((uint32_t)edx & 0xffffff00u) | t1;
    eax = param_5;
L_101adeee:;
    t2 = *((uint8_t *)eax);
    *(uint8_t *)((uintptr_t)((uint8_t *)eax) + (uintptr_t)param_1 - param_5 + 133) = (uint8_t)((uint8_t)t2);
    if (((uint8_t)t2) != 0u)
    {
        eax = (uintptr_t)(((uint8_t *)eax) + (1));
        edx = (((uint32_t)edx) & 0xffffff00u) | t2;
        goto L_101adeee;
    }
    edx = (((uint32_t)edx) & 0xffffff00u) | t2;
    param_1->f_104 = (uint8_t)((uint8_t)((uint32_t)edx));
    param_1->f_100 = param_6;
    param_1->f_105 = (uint8_t)2u;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define TextInputFiles_ShortcutSet(a0, a1, a2, a3, a4, a5, a6, a7) TextInputFiles_ShortcutSet((struct o_101adec0_0 *)(uintptr_t)(a0), (a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7))
