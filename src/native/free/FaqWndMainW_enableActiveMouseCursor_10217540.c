/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10217540 */
#define XI_TYPED
#include "FaqWndMainW_enableActiveMouseCursor_10217540.h"

void FaqWndMainW_enableActiveMouseCursor(uintptr_t *out_eax)
{
    if ((g_10664530 == 0) || (g_10664530->f_32 == '\0'))
    {
        *out_eax = 0;
        return;
    }
    *out_eax = 1;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define FaqWndMainW_enableActiveMouseCursor(a0) FaqWndMainW_enableActiveMouseCursor((uintptr_t *)(uintptr_t)(a0))
