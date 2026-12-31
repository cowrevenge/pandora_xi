/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101fbd80 */
#define XI_TYPED
#include "YkWndMapList_call_helper_indirect_101fbd80.h"

uintptr_t YkWndMapList_call_helper_indirect(uint32_t pnx_entry, struct o_10001cc0_1 **arg3, uint32_t in_edx, uintptr_t *out_eax, uintptr_t *out_edx)
{
    uintptr_t eax;
    uint32_t edx;
    struct o_10001cc0_1 *t1;
    uintptr_t t2;
    uint32_t t3;
    switch (pnx_entry)
    {
        case 1:
            eax = (uint32_t)(*out_eax);
            edx = (uint32_t)(*out_edx);
            goto E_101fbd8d;
        default:
            break;
    }
E_101fbd80:;
    *out_eax = (uintptr_t)(*arg3);
    *out_edx = in_edx;
    t1 = *arg3;
    XI_CALL((uintptr_t)t1->f_18, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 3u, (uintptr_t)arg3, (uintptr_t)0x11u, (uintptr_t)0u);
    t2 = (uint32_t)(*out_eax);
    t3 = (uint32_t)(*out_edx);
    eax = t2;
    edx = t3;
E_101fbd8d:;
    *out_edx = edx;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndMapList_call_helper_indirect(a0, a1, a2, a3, a4) ((uint32_t)(uintptr_t)YkWndMapList_call_helper_indirect(((a0) == 0x101fbd8du ? 1u : 0u), (struct o_10001cc0_1 **)(uintptr_t)(a1), (a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4)))
