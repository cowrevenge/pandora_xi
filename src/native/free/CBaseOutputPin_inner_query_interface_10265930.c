/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10265930 */
#define XI_TYPED
#include "CBaseOutputPin_inner_query_interface_10265930.h"

void CBaseOutputPin_inner_query_interface(uint32_t pnx_entry, uint32_t in_edx, uintptr_t arg_0x4, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t t1;
    uint32_t **t2;
    switch (pnx_entry)
    {
        case 1:
            in_edx = (uint32_t)(*out_edx);
            goto E_102641c0;
        default:
            break;
    }
E_10265930:;
    t1 = arg_0x4;
    arg_0x4 = (uint32_t)((uint32_t)t1 - 0x94u);
E_102641c0:;
    t2 = ((uint32_t ***)arg_0x4)[-2];
    arg_0x4 = (uintptr_t)t2;
    (void)XI_CALL_AT(0, (uintptr_t)(*(*t2)), 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 3u, (uintptr_t)t2, (uintptr_t)(*t2), (uintptr_t)in_edx);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CBaseOutputPin_inner_query_interface(a0, a1, a2, a3, a4) (XI_SP(a2) CBaseOutputPin_inner_query_interface(((a0) == 0x102641c0u ? 1u : 0u), (a1), (uintptr_t)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4)))
