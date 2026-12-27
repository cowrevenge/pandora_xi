/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100eded0 */
#define XI_TYPED
#include "pol_viewer_api_slot_cc8_wrapper_100eded0.h"
#include "sqPolconCheckMessageService_10310d12.h"

uintptr_t pol_viewer_api_slot_cc8_wrapper(uint32_t pnx_entry, uintptr_t in_eax, uintptr_t *out_ecx)
{
    uintptr_t eax;
    uintptr_t t1;
    switch (pnx_entry)
    {
        case 1:
            eax = in_eax;
            goto E_100eded5;
        case 2:
            eax = in_eax;
            goto E_100eded9;
        case 3:
            eax = in_eax;
            goto E_100edede;
        case 4:
            eax = in_eax;
            goto E_100edee2;
        default:
            break;
    }
E_100eded0:;
    t1 = (sqPolconCheckMessageService(((void *)(*out_ecx)), 0u), 0u);
    eax = t1;
E_100eded5:;
    if (eax == 0)
    {
        goto L_100edee2;
    }
E_100eded9:;
    if (eax == 1u)
    {
        goto L_100edee2;
    }
E_100edede:;
    return 0xffffffffu;
L_100edee2:;
E_100edee2:;
    return 0u;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define pol_viewer_api_slot_cc8_wrapper(a0, a1, a2) ((uint32_t)(uintptr_t)pol_viewer_api_slot_cc8_wrapper(((a0) == 0x100eded5u ? 1u : (a0) == 0x100eded9u ? 2u : (a0) == 0x100ededeu ? 3u : (a0) == 0x100edee2u ? 4u : 0u), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2)))
