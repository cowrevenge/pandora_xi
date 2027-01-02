/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101dfc40 */
#define XI_TYPED
#include "KaMenuMagicSortSubB_OnKeyDown_101dfc40.h"
#include "CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac_1015e790.h"

uintptr_t KaMenuMagicSortSubB_OnKeyDown(struct o_10124bc0_v368 *self, uint32_t in_eax, uintptr_t arg_0x4, uintptr_t arg_0x8, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t eax = in_eax;
    uintptr_t t1;
    uintptr_t t2;
    if (((uint32_t)arg_0x4) != 5u)
    {
        goto L_101dfc79;
    }
    if (((int16_t)((uint32_t)arg_0x8)) < 15)
    {
        eax = (uint32_t)((int16_t)((uint32_t)arg_0x8));
    }
    else
    {
        eax = (uint32_t)((int16_t)((uint32_t)arg_0x8));
        eax = ((uint32_t)eax) + 1u;
    }
    t1 = g_106634a8;
    arg_0x8 = 1u;
    ((struct o_101df020_v46 *)t1)->f_14 = eax;
    t2 = self->a_0[0].f_8_4;
    arg_0x4 = t2;
    *out_edx = t1;
    (XI_AT(0) CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac((uintptr_t)(&g_10621838), (struct o_1015e790_1 *)arg_0x4, arg_0x8, t2, t1, &pnx_callee_eax, out_edx));
    return pnx_callee_eax;
L_101dfc79:;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define KaMenuMagicSortSubB_OnKeyDown(a0, a1, a2, a3, a4, a5) ((uint32_t)(uintptr_t)(XI_SP(a2) KaMenuMagicSortSubB_OnKeyDown((struct o_10124bc0_v368 *)(uintptr_t)(a0), (a1), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5))))
