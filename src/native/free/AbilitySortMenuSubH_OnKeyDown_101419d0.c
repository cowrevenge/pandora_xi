/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101419d0 */
#define XI_TYPED
#include "AbilitySortMenuSubH_OnKeyDown_101419d0.h"

uint32_t AbilitySortMenuSubH_OnKeyDown(struct o_1006d9c0_v114 *self, uint32_t arg1, uint32_t arg2, uintptr_t *out_edx)
{
    uint32_t eax = 0u;
    uintptr_t t1;
    if (((uint32_t)((int16_t)arg1)) == 5u)
    {
        goto L_101419f7;
    }
    if (((uint32_t)((int16_t)arg1)) != 6u)
    {
        eax = ((uint32_t)((int16_t)arg1)) - 6u;
        goto L_10141a10;
    }
    ((struct o_1012bd10_v218 *)g_1062193c)->f_59 = (uint8_t)1u;
    t1 = g_10621940;
    ((struct o_10129b40_v3 *)t1)->f_59 = (uint8_t)1u;
    *out_edx = t1;
    return eax;
L_101419f7:;
    if (((uint16_t)arg2) != 1u)
    {
        goto L_10141a09;
    }
    self->f_24 = 1u;
    return eax;
L_10141a09:;
    self->f_24 = 2u;
    eax = 1u;
L_10141a10:;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define AbilitySortMenuSubH_OnKeyDown(a0, a1, a2, a3) AbilitySortMenuSubH_OnKeyDown((struct o_1006d9c0_v114 *)(uintptr_t)(a0), (a1), (a2), (uintptr_t *)(uintptr_t)(a3))
