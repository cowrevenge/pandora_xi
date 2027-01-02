/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10136c30 */
#define XI_TYPED
#include "menu_rem4line_fn_10136c30_10136c30.h"
#include "CTkEventCtrl_OnKeyDown_10126840.h"
#include "CTkEventCtrl_RemoveAllData_10126a00.h"
#include "CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac_1015e790.h"
#include "CTkMsgWinData_RemoveEventFlg_10129290.h"
#include "CTkObList_GetNext_10126520.h"
#include "SetMusicTrackVolume_B_10037bf0.h"

void menu_rem4line_fn_10136c30(struct o_10136c30_0 *self, uintptr_t arg1, uintptr_t in_edi, uintptr_t in_edx, uint32_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_14 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10005a40_v6732 l_14;
    struct o_10005a40_v6732 l_10;
    struct o_100013c0_t3 l_c;
    struct o_100013c0_t3 l_8;
    struct o_10005a40_v6732 l_4;
#endif
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edi = in_edi;
    uintptr_t edx;
    uintptr_t loc_4;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t2;
    struct o_10136c30_t3 *t3;
    uint32_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    struct o_10126a00_v5 *t8;
    uintptr_t t9;
    l_4.f_0 = (uintptr_t)self;
    l_8.f_0 = in_esi;
    l_c.f_0 = (uint32_t)in_edi;
    if (((int32_t)self->f_24) <= 4)
    {
        eax = self->f_24;
        edx = in_edx;
        loc_4 = (uintptr_t)self;
    }
    else
    {
        t1 = self->f_58;
        l_4.f_0 = t1;
        edx = in_edx;
        edi = 0u;
        loc_4 = t1;
    L_10136c46:;
        if (loc_4 == 0)
        {
            eax = loc_4;
            goto L_10136c6c;
        }
        eax = loc_4;
        l_10.f_0 = (uintptr_t)(&l_4);
        CTkObList_GetNext((struct o_100016c0_v553 **)(&l_4), edx, out_edx);
        t2 = (*out_edx);
        if (((int32_t)((uint32_t)edi + 1u)) < 4)
        {
            edx = t2;
            edi = (uint32_t)edi + 1u;
            goto L_10136c46;
        }
        edx = t2;
        if (l_4.f_0 == 0)
        {
            eax = l_4.f_0;
        }
        else
        {
            eax = l_4.f_0;
            self->f_58 = eax;
        }
    }
L_10136c6c:;
    l_10.f_0 = arg1;
    *out_eax = eax;
    *out_edx = edx;
    t3 = self->f_68;
    t4 = (uint32_t)(XI_AT(-20) CTkEventCtrl_OnKeyDown((struct o_10126840_0 *)t3, arg1, edx, out_edx));
    t5 = (*out_ecx);
    t6 = (*out_edx);
    if (g_10485a70.f_0_1 == 1u)
    {
        eax = t4;
        ecx = t5;
        edx = t6;
        if (((uint16_t)arg1) == 6u)
        {
            ((XI_AT(-16) SetMusicTrackVolume_B((void **)ecx, edx, 0u, pnx_callee_st, &pnx_callee_top, 0u, out_ecx, out_edx)), 0u);
            t7 = self->f_50;
            l_10.f_0 = t7;
            *out_eax = (uintptr_t)self->f_64;
            *out_edx = t7;
            t8 = self->f_64;
            t9 = (XI_AT(-20) CTkMsgWinData_RemoveEventFlg(t8->f_18, t7, eax, edi, edx, 0u, &pnx_callee_edi, out_edx));
            t10 = (*out_edx);
            *out_edx = t10;
            t11 = ((XI_AT(-16) CTkEventCtrl_RemoveAllData((struct o_10126a00_0 *)self->f_68, 0u, 0u, edi, edx, 0u, out_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), (*out_eax));
            t12 = (*out_edx);
            g_10488208 = (uint8_t)2u;
            l_10.f_0 = 1u;
            t13 = self->f_8;
            l_14.f_0 = t13;
            (XI_AT(-24) CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac((uintptr_t)(&g_10621838), (struct o_1015e790_1 *)t13, 1u, t11, (*out_edx), out_eax, out_edx));
        }
    }
    *out_esi = l_8.f_0;
    *out_edi = l_c.f_0;
    return;
}

#undef l_10
#undef l_14
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define menu_rem4line_fn_10136c30(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10) (XI_SP(a5) menu_rem4line_fn_10136c30((struct o_10136c30_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (a4), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10)))
