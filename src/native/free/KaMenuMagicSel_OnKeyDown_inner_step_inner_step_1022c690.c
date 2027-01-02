/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1022c690 */
#define XI_TYPED
#include "KaMenuMagicSel_OnKeyDown_inner_step_inner_step_1022c690.h"

void KaMenuMagicSel_OnKeyDown_inner_step_inner_step(struct o_1022c690_0 *self, uintptr_t arg1, uint32_t arg2, uintptr_t arg3)
{
    uintptr_t eax;
    uint32_t edi;
    uintptr_t edx;
    uint32_t esi;
    uint32_t loc_8;
    if (((int32_t)arg3) > 0)
    {
        edx = g_10667a74;
        esi = 0u;
        edi = 0u;
        loc_8 = 0x80u;
    L_1022c6b9:;
        if (arg2 == 0u)
        {
            eax = *(uint16_t *)&g_10667a7c->a_0[(int32_t)loc_8];
            goto L_1022c6e0;
        }
        eax = *(uint16_t *)&g_10667a7c->a_0[(int32_t)loc_8];
        if ((arg2 >> ((*(uint8_t *)((unsigned char *)edx + 2 + ((int32_t)((uint32_t)eax)) * 100)) & 0x1fu)) & 1u)
        {
            goto L_1022c711;
        }
    L_1022c6e0:;
        if (arg1 == 0)
        {
            goto L_1022c6f7;
        }
        if ((uint32_t)((int16_t)(*(uint16_t *)((unsigned char *)edx + 2 + ((int32_t)((uint32_t)eax)) * 100))) != arg1)
        {
            goto L_1022c711;
        }
    L_1022c6f7:;
        if (((int32_t)esi) >= 0)
        {
            if (((int32_t)esi) < ((int32_t)self->f_44))
            {
                if (((esi * 8u) + self->f_20) != 0u)
                {
                    eax = (esi * 8u) + self->f_20;
                    ((struct o_100013c0_t3 *)eax)->f_0 = edi;
                    esi = esi + 1u;
                }
            }
        }
    L_1022c711:;
        if (((int32_t)(edi + 1u)) < ((int32_t)arg3))
        {
            edi = edi + 1u;
            loc_8 = loc_8 + 2u;
            goto L_1022c6b9;
        }
    }
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define KaMenuMagicSel_OnKeyDown_inner_step_inner_step(a0, a1, a2, a3) KaMenuMagicSel_OnKeyDown_inner_step_inner_step((struct o_1022c690_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (a2), (uintptr_t)(uintptr_t)(a3))
