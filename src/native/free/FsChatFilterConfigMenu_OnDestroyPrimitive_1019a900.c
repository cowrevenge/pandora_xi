/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1019a900 */
#define XI_TYPED
#include "FsChatFilterConfigMenu_OnDestroyPrimitive_1019a900.h"

/* not converted yet: gcConfFlagGet */
#ifdef XI_JUDGE32
#include "gcConfFlagGet_100e47c0.h"
#define gcConfFlagGet(a0) ((uintptr_t)(uint32_t)(gcConfFlagGet)((uint32_t)(uintptr_t)(a0)))
#else
extern uintptr_t gcConfFlagGet(uintptr_t);
#endif
/* not converted yet: menu_conf3win_fn_101addc0 */
#ifdef XI_JUDGE32
#include "menu_conf3win_fn_101addc0_101addc0.h"
#define menu_conf3win_fn_101addc0(a0, a1, a2, a3, a5, a6, ...) ((uintptr_t)(uint32_t)(menu_conf3win_fn_101addc0)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)((uint32_t[0x2000]){[0x1f01] = __VA_ARGS__} + 0x1f00), (uint32_t *)(uintptr_t)(a5), (uint32_t *)(uintptr_t)(a6)))
#else
extern uintptr_t menu_conf3win_fn_101addc0(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t, ...);
#endif
void FsChatFilterConfigMenu_OnDestroyPrimitive(struct o_1019a900_0 *self, uint32_t in_edx, uintptr_t *out_ecx, uint32_t *out_edx)
{
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t t1;
    uintptr_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    *out_ecx = (uintptr_t)self;
    *out_edx = in_edx;
    t1 = ((uint32_t)menu_conf3win_fn_101addc0(0x646e6977u, 0x19bu, (*out_ecx), *out_edx, &pnx_callee_eax, (uintptr_t)out_edx, 0x646e6977u, 0x19bu));
    t2 = (*out_ecx);
    t3 = *out_edx;
    self->f_30 = t1;
    *out_edx = t3;
    t4 = ((uint32_t)gcConfFlagGet(0u));
    t5 = *out_edx;
    self->f_38 = (uint32_t)((uint8_t)t4);
    self->f_3c = (uint8_t)0u;
    *out_edx = t5;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define FsChatFilterConfigMenu_OnDestroyPrimitive(a0, a1, a2, a3, a4) FsChatFilterConfigMenu_OnDestroyPrimitive((struct o_1019a900_0 *)(uintptr_t)(a0), (a1), (uintptr_t *)(uintptr_t)(a3), (a4))
