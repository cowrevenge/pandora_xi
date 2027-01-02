/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101ff2e0 */
#define XI_TYPED
#include "YkWndMessage_OnDestroyPrimitive_101ff2e0.h"
#include "YkWndMessage_YkWndMessage_SaveInputString_101feec0.h"

uintptr_t YkWndMessage_OnDestroyPrimitive(struct o_101ff2e0_0 *self, uintptr_t in_eax, uintptr_t in_edx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t reg_ecx = (uintptr_t)self;
    uintptr_t t1;
    uintptr_t t2;
    if (self->a_0[0].f_1c_4 == 0)
    {
        goto L_101ff2ff;
    }
    *out_edx = in_edx;
    ((XI_AT(-16) YkWndMessage_YkWndMessage_SaveInputString((struct o_101feec0_0 *)self, 0u, in_eax, (*out_edx), &pnx_callee_eax, &reg_ecx, out_edx)), pnx_callee_eax);
    t1 = (*out_edx);
    self->a_0[0].f_53_1 = (uint8_t)0u;
    t2 = g_1062193c;
    ((struct o_1012bd10_v218 *)t2)->f_4c = (uint8_t)0u;
    *out_edx = t1;
    return t2;
L_101ff2ff:;
    self->a_0[0].f_53_1 = (uint8_t)0u;
    ((struct o_1012bd10_v218 *)g_1062193c)->f_4c = (uint8_t)0u;
    return in_eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndMessage_OnDestroyPrimitive(a0, a1, a2, a3, a4) ((uint32_t)(uintptr_t)(XI_SP(a3) YkWndMessage_OnDestroyPrimitive((struct o_101ff2e0_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a4))))
