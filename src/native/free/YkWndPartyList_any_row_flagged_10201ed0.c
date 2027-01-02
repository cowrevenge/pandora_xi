/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10201ed0 */
#define XI_TYPED
#include "YkWndPartyList_any_row_flagged_10201ed0.h"
#include "YkWndSearchMain_fn_10201eb0_10201eb0.h"

uintptr_t YkWndPartyList_any_row_flagged(void *self, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    ecx = (uintptr_t)self;
    edx = (uintptr_t)(&g_10663ad8);
L_10201ed5:;
    *out_edx = edx;
    t1 = YkWndSearchMain_fn_10201eb0(edx);
    t2 = (*out_ecx);
    t3 = (*out_edx);
    if (((uint8_t)t1) != 0u)
    {
        eax = t1;
        goto L_10201eee;
    }
    eax = t1;
    ecx = t2;
    edx = t3;
    if (((int32_t)((uint32_t)edx + 0x7cu)) < (uintptr_t)(&g_10664390))
    {
        edx = (uint32_t)edx + 0x7cu;
        goto L_10201ed5;
    }
    return eax;
L_10201eee:;
    return ((uint32_t)eax & 0xffffff00u) | 1u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndPartyList_any_row_flagged(a0, a1, a2, a3) ((uint32_t)(uintptr_t)YkWndPartyList_any_row_flagged((void *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3)))
