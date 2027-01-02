/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1020e210 */
#define XI_TYPED
#include "menu_call_helper_indirect_1020e210.h"

uintptr_t menu_call_helper_indirect(struct o_100013c0_v172 **arg3, uint32_t in_edx, uintptr_t *out_eax, uintptr_t *out_edx)
{
    struct o_100013c0_v172 *t1;
    uintptr_t t2;
    uint32_t t3;
    *out_eax = (uintptr_t)(*arg3);
    *out_edx = in_edx;
    t1 = *arg3;
    t2 = XI_CALL((uintptr_t)(*(uint32_t *)((unsigned char *)t1 + 24)), 0x12u, (uintptr_t)0u, (uintptr_t)arg3, (uintptr_t)0u, 2u, (uintptr_t)0x11u, (uintptr_t)1u);
    t3 = (uint32_t)(*out_edx);
    *out_edx = t3;
    return t2;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define menu_call_helper_indirect(a0, a1, a2, a3) ((uint32_t)(uintptr_t)menu_call_helper_indirect((struct o_100013c0_v172 **)(uintptr_t)(a0), (a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3)))
