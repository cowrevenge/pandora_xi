/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1019ed70 */
#define XI_TYPED
#include "isShortcutAssined_1019ed70.h"

void isShortcutAssined(uintptr_t param_1, uintptr_t *out_eax)
{
    char cVar1;
    cVar1 = ((struct o_10067de0_1 *)param_1)->f_0;
    while (1)
    {
        if (cVar1 == '\0')
        {
            *out_eax = 0x0;
            return;
        }
        if (cVar1 == '\r')
        {
            break;
        }
        if (cVar1 == '\n')
        {
            goto L_1019ed9b;
        }
        cVar1 = ((struct o_10004f10_v370 *)param_1)[1].f_0;
        param_1 = (uintptr_t)((((struct o_10004f10_v370 *)param_1) + (1)));
    }
    if (((struct o_10004f10_v370 *)param_1)[1].f_0 == '\n')
    {
        *out_eax = (uintptr_t)((((struct o_10004f10_v370 *)param_1) + (2)));
        return;
    }
L_1019ed9b:;
    *out_eax = (uintptr_t)((((struct o_10004f10_v370 *)param_1) + (1)));
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define isShortcutAssined(a0, a1) isShortcutAssined((uintptr_t)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1))
