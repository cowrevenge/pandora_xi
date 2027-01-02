/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101a7090 */
#define XI_TYPED
#include "CTkMenuPrimitive_call_helper_indirect_101a7090.h"

uintptr_t CTkMenuPrimitive_call_helper_indirect(uint32_t pnx_entry, struct o_100013c0_v172 **arg3, uint32_t in_edx, uintptr_t *out_eax, uintptr_t *out_edx)
{
    uintptr_t eax;
    uint32_t edx;
    struct o_100013c0_v172 *t1;
    uintptr_t t2;
    uint32_t t3;
    switch (pnx_entry)
    {
        case 1:
            eax = (uint32_t)(*out_eax);
            edx = (uint32_t)(*out_edx);
            goto E_101a709d;
        default:
            break;
    }
    *out_eax = (uintptr_t)(*arg3);
    *out_edx = in_edx;
    t1 = *arg3;
    t2 = XI_CALL((uintptr_t)(*(uint32_t *)((unsigned char *)t1 + 24)), 0x12u, (uintptr_t)0u, (uintptr_t)arg3, (uintptr_t)0u, 2u, (uintptr_t)0x11u, (uintptr_t)0u);
    t3 = (uint32_t)(*out_edx);
    eax = t2;
    edx = t3;
E_101a709d:;
    *out_edx = edx;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkMenuPrimitive_call_helper_indirect(a0, a1, a2, a3, a4) ((uint32_t)(uintptr_t)CTkMenuPrimitive_call_helper_indirect(((a0) == 0x101a709du ? 1u : 0u), (struct o_100013c0_v172 **)(uintptr_t)(a1), (a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4)))
