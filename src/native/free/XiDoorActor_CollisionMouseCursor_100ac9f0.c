/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100ac9f0 */
#define XI_TYPED
#include "XiDoorActor_CollisionMouseCursor_100ac9f0.h"

uintptr_t XiDoorActor_CollisionMouseCursor(uintptr_t src, uint32_t *dst, uintptr_t *out_eax, uint32_t *out_ecx, uint32_t **out_edx)
{
    *out_eax = src;
    *out_edx = dst;
    uint32_t ecx = ((struct o_100ac9f0_0 *)src)->f_c;
    *out_ecx = ecx;
    uintptr_t eax = ((uint32_t)src & 0xFFFFFF00u) | 1u;
    *out_eax = eax;
    *dst = ecx;
    return eax;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiDoorActor_CollisionMouseCursor(a0, a1, a2, a3, a4) ((uint32_t)(uintptr_t)XiDoorActor_CollisionMouseCursor((uintptr_t)(uintptr_t)(a0), (uint32_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2), (a3), (uint32_t **)(uintptr_t)(a4)))
