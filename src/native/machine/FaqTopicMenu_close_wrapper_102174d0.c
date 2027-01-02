/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102174d0 */
#define XI_TYPED
#include "FaqTopicMenu_close_wrapper_102174d0.h"
#include "FaqTopicMenu_close_10216620.h"

uintptr_t FaqTopicMenu_close_wrapper_102174d0(uintptr_t in_eax, uint32_t in_edx, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t ecx;
    if (g_10664530 == 0)
    {
        goto L_102174df;
    }
    ecx = (uintptr_t)g_10664530;
    return (XI_AT(0) FaqTopicMenu_close(in_eax, out_edx));
L_102174df:;
    return in_eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define FaqTopicMenu_close_wrapper_102174d0(a0, a1, a2, a3, a4) ((uint32_t)(uintptr_t)(XI_SP(a2) FaqTopicMenu_close_wrapper_102174d0((uintptr_t)(uintptr_t)(a0), (a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4))))
