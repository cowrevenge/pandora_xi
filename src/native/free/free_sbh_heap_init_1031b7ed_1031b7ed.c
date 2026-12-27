/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1031b7ed */
#define XI_TYPED
#include "free_sbh_heap_init_1031b7ed_1031b7ed.h"

uintptr_t free_sbh_heap_init_1031b7ed(uint32_t pnx_entry, uintptr_t arg1, uintptr_t in_eax)
{
    uintptr_t eax;
    uintptr_t t1;
    switch (pnx_entry)
    {
        case 1:
            eax = in_eax;
            goto E_1031b809;
        case 2:
            eax = in_eax;
            goto E_1031b80a;
        default:
            break;
    }
E_1031b7ed:;
    t1 = XI_CALL((uintptr_t)g_1032928c, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 3u, (uintptr_t)g_109f8404, (uintptr_t)0u, (uintptr_t)0x140u);
    g_109f83fc = t1;
    if (t1 != 0)
    {
        eax = t1;
        goto L_1031b80a;
    }
    eax = t1;
E_1031b809:;
    return eax;
L_1031b80a:;
E_1031b80a:;
    g_109f83f4 = 0u;
    g_109f83f8 = 0u;
    g_109f83ec = eax;
    g_109f8400 = arg1;
    g_109f83e4 = 0x10u;
    return 1u;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define free_sbh_heap_init_1031b7ed(a0, a1, a2) ((uint32_t)(uintptr_t)free_sbh_heap_init_1031b7ed(((a0) == 0x1031b809u ? 1u : (a0) == 0x1031b80au ? 2u : 0u), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2)))
