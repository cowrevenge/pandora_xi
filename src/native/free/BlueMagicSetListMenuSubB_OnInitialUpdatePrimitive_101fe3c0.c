/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101fe3c0 */
#define XI_TYPED
#include "BlueMagicSetListMenuSubB_OnInitialUpdatePrimitive_101fe3c0.h"
#include "NetCellFont_AddEntry_1011ae10.h"

uintptr_t BlueMagicSetListMenuSubB_OnInitialUpdatePrimitive(struct o_101fe3c0_0 *self, uintptr_t in_edx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    *out_edx = in_edx;
    t1 = XI_CALL_AT(0, (uintptr_t)c_10152ef0, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)0xeu, (uintptr_t)0x2a4u);
    t2 = (*out_edx);
    *out_edx = t2;
    t3 = (XI_AT(-8) NetCellFont_AddEntry(self->f_8, t1, 0u, 0u, 0u, 0u, 0u, 0u, (*out_edx), 0u, 0u, 0u, 0u, 0u, out_edx));
    t4 = (*out_edx);
    *out_edx = t4;
    return t3;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define BlueMagicSetListMenuSubB_OnInitialUpdatePrimitive(a0, a1, a2, a3) ((uint32_t)(uintptr_t)(XI_SP(a2) BlueMagicSetListMenuSubB_OnInitialUpdatePrimitive((struct o_101fe3c0_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3))))
