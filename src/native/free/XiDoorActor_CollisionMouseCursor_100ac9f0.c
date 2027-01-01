/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100ac9f0 */
#define XI_TYPED
#include "XiDoorActor_CollisionMouseCursor_100ac9f0.h"

uint32_t XiDoorActor_CollisionMouseCursor(uintptr_t src, struct o_100013c0_t3 *dst, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    *out_eax = src;
    *out_edx = (uintptr_t)dst;
    uint32_t ecx = ((struct o_100057d0_v234 *)src)->f_c;
    *out_ecx = ecx;
    uint32_t eax = ((uint32_t)src & 0xFFFFFF00u) | 1u;
    *out_eax = eax;
    dst->f_0 = ecx;
    return eax;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiDoorActor_CollisionMouseCursor(a0, a1, a2, a3, a4) XiDoorActor_CollisionMouseCursor((uintptr_t)(uintptr_t)(a0), (struct o_100013c0_t3 *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4))
