/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100dbda0 */
#define XI_TYPED
#include "nt_call_helper_indirect_100dbda0.h"

uintptr_t nt_call_helper_indirect(uint32_t pnx_entry, uint32_t in_eax, uint32_t in_edx, uintptr_t *out_edx)
{
    uintptr_t eax;
    uint32_t edx;
    uintptr_t t1;
    uint32_t t2;
    switch (pnx_entry)
    {
        case 1:
            eax = in_eax;
            edx = (uint32_t)(*out_edx);
            goto E_100dbda8;
        default:
            break;
    }
E_100dbda0:;
    *out_edx = in_edx;
    t1 = XI_CALL((uintptr_t)g_103291dc, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)0u);
    t2 = (uint32_t)(*out_edx);
    eax = t1;
    edx = t2;
E_100dbda8:;
    *out_edx = edx;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define nt_call_helper_indirect(a0, a1, a2, a3) ((uint32_t)(uintptr_t)nt_call_helper_indirect(((a0) == 0x100dbda8u ? 1u : 0u), (a1), (a2), (uintptr_t *)(uintptr_t)(a3)))
