/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101fe3f0 */
#define XI_TYPED
#include "BlueMagicSetListMenuSubB_OnKeyDown_101fe3f0.h"
#include "CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac_1015e790.h"

uintptr_t BlueMagicSetListMenuSubB_OnKeyDown(struct o_10124bc0_v368 *self, uint32_t in_eax, uintptr_t arg_0x4, uintptr_t arg_0x8, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uint32_t t1;
    struct o_101fd100_v10 *t2;
    uintptr_t t3;
    if (((uint32_t)arg_0x4) != 5u)
    {
        goto L_101fe420;
    }
    t1 = (uint32_t)arg_0x8;
    t2 = g_10663ab4;
    arg_0x8 = 1u;
    t2->f_11 = (uint8_t)((uint8_t)(t1 - 1u));
    t3 = self->a_0[0].f_8_4;
    arg_0x4 = t3;
    *out_edx = (uintptr_t)t2;
    return (XI_AT(0) CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac((uintptr_t)(&g_10621838), (struct o_1015e790_1 *)arg_0x4, arg_0x8, t3, (uintptr_t)t2, &pnx_callee_eax, out_edx));
L_101fe420:;
    return in_eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define BlueMagicSetListMenuSubB_OnKeyDown(a0, a1, a2, a3, a4, a5) ((uint32_t)(uintptr_t)(XI_SP(a2) BlueMagicSetListMenuSubB_OnKeyDown((struct o_10124bc0_v368 *)(uintptr_t)(a0), (a1), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5))))
