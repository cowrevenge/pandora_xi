/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101f68b0 */
#define XI_TYPED
#include "YkWndList_OnInitialUpdatePrimitive_101f68b0.h"
#include "NetCellFont_PlaceCursorObject_10118530.h"

void YkWndList_OnInitialUpdatePrimitive(uintptr_t self, uint32_t in_eax, uintptr_t in_edx, uint32_t in_esi, uintptr_t *out_eax, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t reg_ecx = self;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    t1 = (in_eax & 0xffff0000u) | ((struct o_101f68b0_0 *)self)->f_18;
    t2 = ((uint32_t)self & 0xffff0000u) | ((struct o_101f68b0_0 *)self)->f_20;
    *out_eax = t1;
    t3 = (XI_AT(-16) NetCellFont_PlaceCursorObject((struct o_10118530_0 *)((struct o_101f68b0_0 *)self)->f_8, t2, t1, in_edx, &pnx_callee_eax, &reg_ecx, out_edx));
    ((struct o_101f68b0_0 *)self)->f_8->f_86_1 = (uint8_t)0u;
    ((struct o_101f68b0_0 *)self)->f_8->f_85_1 = (uint8_t)0u;
    *out_esi = in_esi;
    *out_edx = (uintptr_t)((struct o_101f68b0_0 *)self)->f_0;
    {
        *out_eax = XI_CALL_AT(0, (uintptr_t)((struct o_101f68b0_0 *)self)->f_0->f_44, 0x17u, (uintptr_t)((uint32_t)t3 & 0xffffff00u), (uintptr_t)self, (uintptr_t)((struct o_101f68b0_0 *)self)->f_0, 0u);
        return;
    }
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndList_OnInitialUpdatePrimitive(a0, a1, a2, a3, a4, a5, a6, a7) (XI_SP(a4) YkWndList_OnInitialUpdatePrimitive((uintptr_t)(uintptr_t)(a0), (a1), (uintptr_t)(uintptr_t)(a2), (a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7)))
