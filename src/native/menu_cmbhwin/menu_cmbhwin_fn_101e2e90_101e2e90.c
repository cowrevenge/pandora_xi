/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101e2e90 */
#define XI_TYPED
#include "menu_cmbhwin_fn_101e2e90_101e2e90.h"
#include "CTkItemInfo_CTkItemInfo_open_or_reset_1013e260.h"
#include "SynthFavoriteToggleMenu_update_cursor_help_inner_step_101e27d0.h"
#include "YkWndList_GetCurPos_101f7100.h"
#include "menu_tskill2_fn_101e0d90_101e0d90.h"
#include "synth_history_get_entry_101e1b10.h"

/* not converted yet: CTkHelp_SetHelpString */
#ifdef XI_JUDGE32
#include "CTkHelp_SetHelpString_1013a320.h"
#ifdef XI_STACK
#define CTkHelp_SetHelpString(sp, a0, a2, a3, a4, a5) ((uintptr_t)(uint32_t)(CTkHelp_SetHelpString)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t *)(uintptr_t)(a4), (uint32_t *)(uintptr_t)(a5)))
#else
#define CTkHelp_SetHelpString(sp, a0, a2, a3, a4, a5) ((uintptr_t)(uint32_t)(CTkHelp_SetHelpString)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t *)(uintptr_t)(a4), (uint32_t *)(uintptr_t)(a5)))
#endif
#else
extern uintptr_t CTkHelp_SetHelpString(uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *);
#define CTkHelp_SetHelpString(sp, ...) (CTkHelp_SetHelpString)(__VA_ARGS__)
#endif
/* not converted yet: StringPageDestroyAll */
#ifdef XI_JUDGE32
#include "StringPageDestroyAll_10152f20.h"
#ifdef XI_STACK
#define StringPageDestroyAll(sp, a0, a1, a2, a4, a5, a6, a7, a8) ((uintptr_t)(uint32_t)(StringPageDestroyAll)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t *)(uintptr_t)(a6), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8)))
#else
#define StringPageDestroyAll(sp, a0, a1, a2, a4, a5, a6, a7, a8) ((uintptr_t)(uint32_t)(StringPageDestroyAll)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t *)(uintptr_t)(a6), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8)))
#endif
#else
extern uintptr_t StringPageDestroyAll(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *);
#define StringPageDestroyAll(sp, ...) (StringPageDestroyAll)(__VA_ARGS__)
#endif
/* not converted yet: menu_tskill2_fn_101e06c0 */
#ifdef XI_JUDGE32
#include "menu_tskill2_fn_101e06c0_101e06c0.h"
#define menu_tskill2_fn_101e06c0(a0) ((uintptr_t)(uint32_t)(menu_tskill2_fn_101e06c0)((uint32_t)(uintptr_t)(a0)))
#else
extern uintptr_t menu_tskill2_fn_101e06c0(uintptr_t);
#endif
uintptr_t menu_cmbhwin_fn_101e2e90(struct o_101e2e90_0 *self, uintptr_t arg1, uint32_t arg2, uint32_t in_ebx, uint32_t in_edi, uintptr_t in_edx, uintptr_t *out_eax, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uint32_t reg_esi = 0u;
    uintptr_t eax;
    uint32_t ebx;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t t1;
    uintptr_t t10;
    struct o_101e2720_0 *t11;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uintptr_t t15;
    uintptr_t t16;
    uintptr_t t17;
    uintptr_t t18;
    uintptr_t t19;
    uintptr_t t2;
    uintptr_t t20;
    uint32_t t21;
    uintptr_t t22;
    uintptr_t t23;
    uintptr_t t24;
    uintptr_t t25;
    uintptr_t t26;
    uint32_t t27;
    uint32_t t28;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    *out_edx = in_edx;
    t1 = YkWndList_GetCurPos((struct o_101f7100_0 *)arg1, (*out_eax), arg1, (*out_edx), out_ecx);
    t2 = (uintptr_t)((void *)(*out_ecx));
    t3 = (*out_edx);
    if (((uint8_t)arg2) == 0u)
    {
        eax = t1;
        edx = t3;
        esi = t1;
    }
    else
    {
        eax = t1;
        ecx = t2;
        edx = t3;
        esi = t1;
        *out_eax = eax;
        *out_edx = edx;
        t4 = StringPageDestroyAll(-28, (uintptr_t)((void *)(*out_ecx)), 0x1edu, (*out_edx), 0xeu, 0x1edu, &pnx_callee_eax, out_ecx, out_edx);
        t5 = (*out_edx);
        *out_edx = t5;
        {
            *out_ecx = g_105781f8;
            t6 = CTkHelp_SetHelpString(-24, (*out_eax), t4, 2u, out_ecx, out_edx);
        }
        t7 = (*out_edx);
        eax = t6;
        edx = t7;
    }
    if (self->f_c != 0)
    {
        ecx = self->f_c;
        if (((int32_t)esi) >= 0)
        {
            if (((int32_t)esi) < ((int32_t)self->f_4))
            {
                if (((uint8_t)arg2) != 0u)
                {
                    if (((struct o_101e2e90_v33 *)ecx)->a_48[(int32_t)((uint32_t)esi)].f_0 == 0)
                    {
                        eax = ((struct o_101e2e90_v33 *)ecx)->a_48[(int32_t)((uint32_t)esi)].f_0;
                    }
                    else
                    {
                        eax = ((struct o_101e2e90_v33 *)ecx)->a_48[(int32_t)((uint32_t)esi)].f_0;
                        t8 = ((uint32_t)ecx & 0xffff0000u) | ((struct o_10010d10_0 *)eax)->f_6;
                        *out_edi = (uintptr_t)self;
                        *out_edx = edx;
                        t9 = CTkItemInfo_CTkItemInfo_open_or_reset((struct o_1013e260_0 *)g_10578204, 0u, t8, 0u, 0u, eax, (*out_edx), &pnx_callee_eax);
                        t10 = (*out_edx);
                        eax = t9;
                        edx = t10;
                    }
                }
            }
        }
    }
    if (self->f_10 == 0u)
    {
        eax = ((uint32_t)eax & 0xffffff00u) | self->f_10;
    }
    else
    {
        *out_edx = edx;
        {
            pnx_callee_eax = (*out_eax);
            t11 = (synth_history_get_entry((struct o_101e1ae0_0 *)g_106634b8, 0u, esi, &pnx_callee_eax), ((struct o_101e2720_0 *)pnx_callee_eax));
        }
        t12 = (*out_edx);
        if (t11 == 0)
        {
            eax = (uintptr_t)t11;
            edx = t12;
        }
        else
        {
            eax = (uintptr_t)t11;
            edx = t12;
            *out_ebx = (in_ebx & 0xffffff00u) | ((uint8_t)arg2);
            *out_edi = (uintptr_t)self;
            *out_eax = (uintptr_t)((struct o_101e2720_0 *)eax);
            *out_edx = edx;
            t13 = ((XI_AT(-20) SynthFavoriteToggleMenu_update_cursor_help_inner_step(((struct o_101e2720_0 *)eax), (struct o_100eabc0_6 *)(&g_106634d4), reg_esi, &pnx_callee_eax, out_edx, &pnx_callee_esi)), pnx_callee_eax);
            t14 = (*out_edx);
            *out_edx = t14;
            t15 = g_106634ac;
            t16 = menu_tskill2_fn_101e06c0(t15);
            t17 = (*out_ecx);
            t18 = (*out_edx);
            eax = t16;
            ecx = t17;
            edx = t18;
            ebx = 2u;
            esi = (uintptr_t)(((struct o_106634e2 *)&g_106634d4.p_e));
        L_101e2f3d:;
            if (((struct o_101e2e90_v79 *)esi)->f_0 == 0u)
            {
                eax = ((uint32_t)eax & 0xffff0000u) | ((struct o_101e2e90_v79 *)esi)->f_0;
            }
            else
            {
                eax = ((uint32_t)eax & 0xffff0000u) | ((struct o_101e2e90_v79 *)esi)->f_0;
                t19 = ((uint32_t)edx & 0xffffff00u) | ((struct o_101e2e90_v79 *)esi)->f_2;
                t20 = (((uint32_t)eax) & 0xffffff00u) | ((struct o_101e2e90_v79 *)esi)[-1].f_4;
                t21 = ((uint32_t)ecx & 0xffffff00u) | ((uint8_t)(((uint8_t)ebx) - 2u));
                *out_ebx = ebx;
                *out_eax = t20;
                *out_edx = t19;
                t22 = g_106634ac;
                t23 = menu_tskill2_fn_101e0d90((struct o_101e0d90_0 *)t22, t19, t21, t20, (uint32_t)eax, (*out_eax));
                t24 = (*out_ecx);
                t25 = (*out_edx);
                eax = t23;
                ecx = t24;
                edx = t25;
            }
            if ((uintptr_t)((((struct o_101e2e90_v79 *)esi) + (1))) < (uintptr_t)(&g_10663512))
            {
                ebx = ebx + 1u;
                esi = (uintptr_t)((((struct o_101e2e90_v79 *)esi) + (1)));
                goto L_101e2f3d;
            }
            t26 = g_106634ac;
            t27 = *((uint32_t *)&g_106634d4.p_8);
            t28 = *((uint8_t *)&g_106634d4.p_6);
            ((struct o_101d1e90_v235 *)t26)->f_14 = (uint8_t)((uint8_t)t28);
            ((struct o_101d1e90_v235 *)t26)->f_20 = (uint16_t)((uint16_t)t27);
            self->f_10 = (uint8_t)0u;
            eax = t26;
            edx = ((uint32_t)edx & 0xffffff00u) | t28;
        }
    }
    *out_ebx = in_ebx;
    *out_edi = in_edi;
    *out_edx = edx;
    return eax;
}

#undef CTkHelp_SetHelpString
#undef StringPageDestroyAll
#undef menu_tskill2_fn_101e06c0

/* the judge's shim includes this file and calls it with 32-bit words */
#define menu_cmbhwin_fn_101e2e90(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11) ((uint32_t)(uintptr_t)(XI_SP(a6) menu_cmbhwin_fn_101e2e90((struct o_101e2e90_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (a2), (a3), (a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11))))
