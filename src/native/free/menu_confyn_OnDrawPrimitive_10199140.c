/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10199140 */
#define XI_TYPED
#include "menu_confyn_OnDrawPrimitive_10199140.h"
#include "StringPageDestroyAll_10152f20.h"
#include "TargetMenu_SetText_10150ce0.h"

uintptr_t menu_confyn_OnDrawPrimitive(struct o_10145bc0_0 *self, uintptr_t in_edx, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edx = 0u;
    uintptr_t eax;
    uintptr_t edx = in_edx;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uint32_t t4;
    uintptr_t t5;
    if (((int32_t)self->a_0[0].f_14_4) >= 2)
    {
        eax = self->a_0[0].f_14_4;
        edx = in_edx;
    }
    else
    {
        eax = self->a_0[0].f_14_4;
        t1 = g_10336a2c[(int32_t)((uint32_t)eax)];
        *out_eax = t1;
        *out_edx = in_edx;
        t2 = StringPageDestroyAll(0, t1, 0u, 0xdu, t1, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx);
        t3 = (*out_edx);
        *out_edx = t3;
        t4 = (uint32_t)(XI_AT(-16) TargetMenu_SetText((struct o_10150cd0_0 *)g_1057847c, t2, 0u, eax, edx, 0u, out_edx));
        t5 = (*out_edx);
        eax = t4;
        edx = t5;
    }
    *out_edx = edx;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define menu_confyn_OnDrawPrimitive(a0, a1, a2, a3, a4) ((uint32_t)(uintptr_t)(XI_SP(a2) menu_confyn_OnDrawPrimitive((struct o_10145bc0_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4))))
