/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101df1a0 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "KaMenuMagicSortSubA_make_spell_list_step_get_entry_101df1a0.h"
#include "CTkMenuResource_get_entry_101c8020.h"

uintptr_t KaMenuMagicSortSubA_make_spell_list_step_get_entry(struct o_101df1a0_0 *self, uintptr_t *out_eax)
{
    XI_ENTER
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edx = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t eax;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uint32_t t1;
    struct o_101df1a0_v18 *t2;
    t1 = self->f_5e;
    if (((int32_t)self->f_50) < 0)
    {
        edi = t1 - self->f_5d;
    }
    else
    {
        edx = self->f_50;
        edi = t1 - self->f_5d;
        if (self->f_38 == 0)
        {
            goto L_101df1de;
        }
        esi = self->f_38;
        if (((int32_t)edx) >= ((int16_t)self->f_20))
        {
            goto L_101df1de;
        }
        if ((((uint32_t)edx * 0x54u) + (uint32_t)esi) == 0u)
        {
            goto L_101df1de;
        }
        eax = ((uint32_t)edx * 0x54u) + (uint32_t)esi;
        eax = ((struct o_1002dc10_v2383 *)eax)->f_48;
    L_101df1e0:;
        if (((int32_t)(((uint32_t)eax) - 1u)) > 0)
        {
            eax = ((uint32_t)eax) - 1u;
            *out_eax = eax;
            t2 = ((XI_AT(-12) CTkMenuResource_get_entry((struct o_101c8020_0 *)g_106631e8, eax, 0u, 0u, (uintptr_t)((struct o_101df1a0_v12 *)edi), esi, out_eax, &pnx_callee_ecx, &pnx_callee_edx, &pnx_callee_esi)), ((struct o_101df1a0_v18 *)(*out_eax)));
            if (t2 != 0)
            {
                eax = (uintptr_t)t2;
                edi = (uintptr_t)(((unsigned char *)((struct o_101df1a0_v12 *)edi) + (((struct o_101df1a0_v18 *)eax)->f_1_1) * XI_BY(1, 5)));
            }
        }
    }
    return edi;
L_101df1de:;
    eax = 0u;
    goto L_101df1e0;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define KaMenuMagicSortSubA_make_spell_list_step_get_entry(a0, a1, a2) ((uint32_t)(uintptr_t)(XI_SP(a1) KaMenuMagicSortSubA_make_spell_list_step_get_entry((struct o_101df1a0_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a2))))
