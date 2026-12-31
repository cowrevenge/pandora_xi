/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1019a900 */
#define XI_TYPED
#include "FsChatFilterConfigMenu_OnDestroyPrimitive_1019a900.h"
#include "gcConfFlagGet_100e47c0.h"
#include "menu_conf3win_fn_101addc0_101addc0.h"

uint32_t FsChatFilterConfigMenu_OnDestroyPrimitive(struct o_1019a900_0 *self, uintptr_t in_edx, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    *out_ecx = (uintptr_t)self;
    *out_edx = in_edx;
    t1 = (XI_AT(-16) menu_conf3win_fn_101addc0(0x646e6977u, 0x19bu, (*out_ecx), (*out_edx), &pnx_callee_eax, out_edx));
    t2 = (*out_ecx);
    t3 = (*out_edx);
    self->f_30 = t1;
    *out_edx = t3;
    t4 = gcConfFlagGet(0u);
    t5 = (*out_edx);
    self->f_38 = (uint32_t)((uint8_t)t4);
    self->f_3c = (uint8_t)0u;
    *out_edx = t5;
    return (uint32_t)((uint8_t)t4);
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define FsChatFilterConfigMenu_OnDestroyPrimitive(a0, a1, a2, a3, a4) (XI_SP(a2) FsChatFilterConfigMenu_OnDestroyPrimitive((struct o_1019a900_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4)))
