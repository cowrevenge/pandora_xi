/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100997b0 */
#define XI_TYPED
#include "Acter_update_player_target_state_100997b0.h"
#include "Acter_ResolveEntryNames_10099730.h"
#include "Acter_update_player_target_state_inner_step_100e6080.h"
#include "CTkItemData_GetItemDataMenber_1015b9e0.h"
#include "menu_fulllog_fn_101cc4f0_101cc4f0.h"

uintptr_t Acter_update_player_target_state(void *self, uintptr_t in_df, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_8 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10005a40_v6732 l_8;
    struct o_10005a40_v6732 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_eax = 0u;
    uintptr_t reg_ebp = in_ebp;
    uintptr_t reg_edi = in_edi;
    uintptr_t reg_esi = in_esi;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t loc_4;
    uintptr_t t1;
    struct o_100997b0_v64 *t10;
    uintptr_t t11;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    *out_edx = in_edx;
    t1 = ((XI_AT(-12) Acter_ResolveEntryNames((uintptr_t)self, reg_ebp, (*out_edx), &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    t2 = (*out_ecx);
    t3 = (*out_edx);
    *out_ecx = t2;
    *out_edx = t3;
    t4 = menu_fulllog_fn_101cc4f0();
    t5 = (*out_ecx);
    t6 = (*out_edx);
    if (g_104804ce == 0u)
    {
        loc_4 = (uintptr_t)self;
    }
    else
    {
        eax = t4;
        ecx = ((uint32_t)t5 & 0xffffff00u) | g_104804ce;
        edx = t6;
        if (eax == 0)
        {
            loc_4 = (uintptr_t)self;
        }
        else
        {
            eax = 0u;
        L_100997d6:;
            g_10483118[(int32_t)((uint32_t)eax)] = (uint16_t)0u;
            g_10483138[(int32_t)((uint32_t)eax)] = (uint8_t)0u;
            g_10483148[(int32_t)((uint32_t)eax)] = (uint8_t)0u;
            if (((int32_t)(((uint32_t)eax) + 1u)) < 16)
            {
                eax = ((uint32_t)eax) + 1u;
                goto L_100997d6;
            }
            *out_ebx = 0u;
            *out_ecx = ecx;
            *out_edx = edx;
            {
                l_8.f_0 = in_ebx;
                l_4.f_0 = (uintptr_t)self;
                Acter_update_player_target_state_inner_step(0u, (struct o_100e6080_1 *)g_104dfd98, g_10483118, 0x10u, in_df, reg_eax, (*out_ebx), (*out_ecx), reg_edi, in_of, in_pf, in_sf, in_zf, (*out_ebx), &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_edi, &pnx_callee_esi);
            }
            t7 = (*out_ecx);
            t8 = (*out_edx);
            if ((g_10482f98 & 0x1ffu) == 0u)
            {
                ecx = t7;
                edx = t8;
                loc_4 = (uintptr_t)self;
                goto L_1009986d;
            }
            eax = g_10482f98;
            edx = t8;
            t9 = (uint16_t)((((uint32_t)eax) & 0x1ffu) - 0x1000u);
            t10 = ((struct o_100997b0_v64 *)(XI_AT(-16) CTkItemData_GetItemDataMenber(0u, (uintptr_t)g_10621808, t9, reg_eax, reg_ebp, (*out_ebx), reg_edi, (*out_edx), reg_esi, reg_ebp, reg_edi, reg_esi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)));
            if (t10 == 0)
            {
                loc_4 = (uintptr_t)self;
                goto L_1009988f;
            }
            eax = (uintptr_t)t10;
            ecx = 0u;
        L_10099832:;
            t11 = ((struct o_100997b0_v64 *)eax)->f_1548[(int32_t)((uint32_t)ecx)];
            if (((uint16_t)((struct o_100997b0_v64 *)eax)->f_1548[(int32_t)((uint32_t)ecx)]) == 0u)
            {
                loc_4 = t11;
                edx = 0u;
            }
            else
            {
                edx = t11;
                loc_4 = t11;
                edx = ((uint32_t)edx) + 0x600u;
            }
            g_10483118[(int32_t)((uint32_t)ecx)] = (uint16_t)((uint16_t)((uint32_t)edx));
            g_10483138[(int32_t)((uint32_t)ecx)] = (uint8_t)((uint8_t)((uint32_t)loc_4 >> 0x10u));
            g_10483148[(int32_t)((uint32_t)ecx)] = (uint8_t)((uint32_t)loc_4 >> 0x18u);
            if (((int32_t)(((uint32_t)ecx) + 1u)) < 16)
            {
                ecx = ((uint32_t)ecx) + 1u;
                goto L_10099832;
            }
            ecx = ((uint32_t)ecx) + 1u;
            edx = (((uint32_t)edx) & 0xffff0000u) | ((uint32_t)loc_4 >> 0x10u);
        L_1009986d:;
            *out_ebx = 0u;
            {
                l_8.f_0 = in_ebx;
                l_4.f_0 = loc_4;
                Acter_update_player_target_state_inner_step(0u, (struct o_100e6080_1 *)g_104dfd98, g_10483118, 0x10u, in_df, reg_eax, (*out_ebx), (*out_ecx), reg_edi, in_of, in_pf, in_sf, in_zf, (*out_ebx), &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_edi, &pnx_callee_esi);
            }
            g_104804ce = (uint8_t)0u;
            g_10483158 = (uint8_t)1u;
        }
    }
L_1009988f:;
    *out_ebx = in_ebx;
    return reg_eax;
}

#undef l_4
#undef l_8

/* the judge's shim includes this file and calls it with 32-bit words */
#define Acter_update_player_target_state(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14) ((uint32_t)(uintptr_t)(XI_SP(a11) Acter_update_player_target_state((void *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (a7), (a8), (a9), (a10), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14))))
