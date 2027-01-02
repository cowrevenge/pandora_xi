/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1012ae80 */
#define XI_TYPED
#include "CTkBattleMode_CTkBattleMode_OnUpdatePrimitive_1012ae80.h"
#include "UI_DockReset_1015f760.h"

uintptr_t CTkBattleMode_CTkBattleMode_OnUpdatePrimitive(struct o_1012ae80_0 *self, uint32_t in_eax, uint32_t in_edx, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t reg_ebp = 0u;
    uintptr_t reg_ebx = 0u;
    uintptr_t reg_edi = 0u;
    uintptr_t reg_esi = 0u;
    uintptr_t eax;
    uintptr_t edx;
    struct o_10005a40_v7194 *t1;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    if (self->f_53 == self->f_54)
    {
        eax = (in_eax & 0xffffff00u) | self->f_53;
        edx = in_edx;
    }
    else
    {
        if (self->f_8 == 0)
        {
            eax = self->f_8;
            edx = in_edx;
        }
        else
        {
            eax = self->f_8;
            *out_edx = (uintptr_t)self->f_0;
            t1 = self->f_0;
            XI_CALL_AT(-4, (uintptr_t)t1->f_28, 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 1u, (uintptr_t)0u);
            t2 = (*out_edx);
            t3 = self->f_8;
            *out_eax = t3;
            *out_edx = t2;
            t4 = (XI_AT(-16) UI_DockReset((struct o_1015f760_0 *)(&g_10621838), 0u, (struct o_1015e530_v256 *)t3, reg_ebp, reg_ebx, reg_edi, reg_esi, out_edx));
            t5 = (*out_edx);
            eax = t4;
            edx = t5;
        }
    }
    *out_edx = edx;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkBattleMode_CTkBattleMode_OnUpdatePrimitive(a0, a1, a2, a3, a4, a5) ((uint32_t)(uintptr_t)(XI_SP(a3) CTkBattleMode_CTkBattleMode_OnUpdatePrimitive((struct o_1012ae80_0 *)(uintptr_t)(a0), (a1), (a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5))))
