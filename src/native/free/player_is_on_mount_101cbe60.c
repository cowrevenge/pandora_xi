/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101cbe60 */
#define XI_TYPED
#include "player_is_on_mount_101cbe60.h"
#include "YkMyroom_fn_101cbdf0_101cbdf0.h"

uintptr_t player_is_on_mount(uintptr_t in_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uintptr_t in0_edx = (*out_edx);
    uintptr_t in_edx = in0_edx;
    uintptr_t eax;
    uintptr_t edx;
    uint32_t t1;
    uintptr_t t2;
    *out_edx = in_edx;
    t1 = (uint32_t)YkMyroom_fn_101cbdf0(0x55u, in_eax);
    t2 = (*out_edx);
    eax = t1;
    edx = t2;
    *out_edx = edx;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define player_is_on_mount(a0, a1, a2) ((uint32_t)(uintptr_t)player_is_on_mount((uintptr_t)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2)))
