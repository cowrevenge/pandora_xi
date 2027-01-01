/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10143590 */
#define XI_TYPED
#include "SynthFavoriteToggleMenuSubD_on_key_10143590.h"
#include "CTkMenuMng_fn_1015db80_1015db80.h"
#include "CTkMoneyCtrl_fn_10037b90_10037b90.h"
#include "SetMusicTrackVolume_B_10037bf0.h"
#include "SynthFavoriteToggleMenuSubD_on_key_inner_step_10141fe0.h"

uint32_t SynthFavoriteToggleMenuSubD_on_key(void *self, uint32_t arg2, uint32_t arg3, uint32_t in_edx, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t reg_esi = 0u;
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
    uintptr_t eax;
    uintptr_t edx;
    uintptr_t t1;
    uint32_t t10;
    struct o_10143590_t3 *t11;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uintptr_t t2;
    struct o_10143590_t3 *t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uint32_t t7;
    uint32_t t8;
    uintptr_t t9;
    if (((uint32_t)((int16_t)arg2)) == 5u)
    {
        goto L_101435bc;
    }
    if (((uint32_t)((int16_t)arg2)) != 6u)
    {
        eax = ((uint32_t)((int16_t)arg2)) - 6u;
        edx = in_edx;
        goto L_101435e8;
    }
    *out_edx = in_edx;
    (XI_AT(-4) SetMusicTrackVolume_B((void **)self, (*out_edx), reg_esi, pnx_callee_st, &pnx_callee_top, 0x27fu, out_ecx, out_edx));
    t1 = (*out_edx);
    t2 = g_10578290->f_8;
    *out_eax = (uintptr_t)g_10578290;
    t3 = g_10578290;
    t4 = CTkMenuMng_fn_1015db80((struct o_1015db80_0 *)(&g_10621838), t2, 0u, t1, out_edx);
    t5 = (*out_edx);
    *out_edx = t5;
    return ((uint32_t)t4 & 0xffffff00u) | 1u;
L_101435bc:;
    *out_eax = ((uint32_t)((int16_t)arg2)) - 5u;
    t6 = (XI_AT(-4) CTkMoneyCtrl_fn_10037b90((void **)self, (*out_edx), reg_esi, pnx_callee_st, &pnx_callee_top, 0x27fu, out_ecx, out_edx));
    t7 = (uint32_t)(*out_ecx);
    t8 = ((uint32_t)t6 & 0xffffff00u) | g_10578290->f_14;
    *out_eax = t8;
    *out_edx = (uintptr_t)g_10578290;
    t9 = (uintptr_t)g_10578290;
    SynthFavoriteToggleMenuSubD_on_key_inner_step(t8, arg3);
    t10 = 0u;
    t11 = ((struct o_10143590_t3 *)(*out_edx));
    t12 = t11->f_8;
    t13 = CTkMenuMng_fn_1015db80((struct o_1015db80_0 *)(&g_10621838), t12, 0u, (uintptr_t)t11, out_edx);
    t14 = (*out_edx);
    eax = t13;
    edx = t14;
L_101435e8:;
    *out_edx = edx;
    return ((uint32_t)eax & 0xffffff00u) | 1u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define SynthFavoriteToggleMenuSubD_on_key(a0, a1, a2, a3, a4, a5, a6, a7) (XI_SP(a4) SynthFavoriteToggleMenuSubD_on_key((void *)(uintptr_t)(a0), (a1), (a2), (a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7)))
