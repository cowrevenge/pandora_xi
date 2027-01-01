/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10142830 */
#define XI_TYPED
#include "SynthFavoriteToggleMenuSubA_update_cursor_help_10142830.h"
#include "CTkItemData_GetItemDataMenber_wrapper_shared_step_10141e70.h"
#include "CTkItemInfo_CTkItemInfo_show_for_item_1013e2f0.h"
#include "SynthFavoriteToggleMenuSubA_update_cursor_help_step_GetCurPos_101427a0.h"
#include "SynthFavoriteToggleMenuSubA_wraps_GetItemDataMenber_10142770.h"
#include "YkWndList_GetCurPos_101f7100.h"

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
uint32_t SynthFavoriteToggleMenuSubA_update_cursor_help(struct o_10142830_0 *self, struct o_10142830_1 *arg1, uint32_t arg2, uint32_t in_ebp, uintptr_t in_ebx, uint32_t in_edi, uintptr_t in_edx, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uint32_t reg_ebp = in_ebp;
    uintptr_t reg_ebx = in_ebx;
    uint32_t reg_edi = in_edi;
    uintptr_t reg_esi = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uintptr_t t15;
    uintptr_t t16;
    uintptr_t t17;
    uint32_t t18;
    uintptr_t t19;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uint32_t t7;
    uintptr_t t8;
    uintptr_t t9;
    *out_edx = in_edx;
    t1 = YkWndList_GetCurPos((struct o_101f7100_0 *)arg1, (*out_eax), (uintptr_t)arg1, (*out_edx), out_ecx);
    t2 = (uintptr_t)((void *)(*out_ecx));
    t3 = (*out_edx);
    if (t1 != 0)
    {
        eax = t1;
        edx = t3;
        esi = t1;
        *out_eax = eax;
        *out_ecx = (uintptr_t)self;
        *out_edx = edx;
        {
            pnx_callee_eax = (*out_eax);
            t10 = ((XI_AT(-20) SynthFavoriteToggleMenuSubA_update_cursor_help_step_GetCurPos(0u, (struct o_101427a0_1 *)arg1, reg_ebp, reg_ebx, reg_edi, (*out_edx), reg_esi, &pnx_callee_eax, out_edx, &pnx_callee_esi)), pnx_callee_eax);
        }
        t11 = (*out_ecx);
        t12 = (*out_edx);
        eax = t10;
        ecx = t11;
        edx = t12;
    }
    else
    {
        eax = t1;
        ecx = t2;
        edx = t3;
        esi = t1;
        *out_eax = eax;
        *out_edx = edx;
        t4 = StringPageDestroyAll(-24, (uintptr_t)((void *)(*out_ecx)), 0x2c3u, (*out_edx), 0xeu, 0x2c3u, &pnx_callee_eax, out_ecx, out_edx);
        t5 = (*out_edx);
        *out_edx = t5;
        t6 = g_105781f8;
        {
            *out_ecx = t6;
            t7 = ((uint32_t)CTkHelp_SetHelpString(-24, (*out_eax), t4, 1u, out_ecx, out_edx));
        }
        t8 = (*out_ecx);
        t9 = (*out_edx);
        eax = t7;
        ecx = t8;
        edx = t9;
    }
    if (((uint8_t)arg2) != 0u)
    {
        if (arg1->f_38 == 0)
        {
            ecx = arg1->f_38;
        }
        else
        {
            ecx = arg1->f_38;
            if (((int32_t)esi) < ((int16_t)arg1->f_20))
            {
                if (((uint32_t)ecx + ((uint32_t)esi * 0x54u)) == 0u)
                {
                    edx = (uint32_t)esi * 0x15u;
                }
                else
                {
                    eax = (uint32_t)ecx + ((uint32_t)esi * 0x54u);
                    edx = (uint32_t)esi * 0x15u;
                    if (((int32_t)((struct o_10142830_v66 *)eax)->f_48) < 61440)
                    {
                        ecx = g_10578204;
                        goto L_101428af;
                    }
                    ecx = g_10578204;
                    if (((struct o_100ae3f0_v552 *)ecx)->f_8 == 0)
                    {
                        goto L_101428b8;
                    }
                    eax = ((struct o_100ae3f0_v552 *)ecx)->f_8;
                L_101428af:;
                    *out_edx = edx;
                    CTkItemInfo_CTkItemInfo_show_for_item((uintptr_t)((struct o_10142830_v70 *)ecx), 0, 0u, eax, (*out_edx), out_ecx, out_edx);
                    t13 = (*out_ecx);
                    t14 = (*out_edx);
                    ecx = t13;
                    edx = t14;
                }
            }
        }
    L_101428b8:;
        if (self->f_1c != 0u)
        {
            self->f_20 = esi;
        }
    }
    if (((int32_t)g_10371480) >= 0)
    {
        eax = g_10371480;
    }
    else
    {
        eax = g_10371480;
        *out_eax = (uint32_t)eax;
        *out_ecx = ecx;
        *out_edx = edx;
        {
            pnx_callee_eax = (uint32_t)(*out_eax);
            t15 = (CTkItemData_GetItemDataMenber_wrapper_shared_step(&pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax);
        }
        t16 = (*out_ecx);
        t17 = (*out_edx);
        *out_edx = t17;
        {
            pnx_callee_eax = (uint32_t)(*out_eax);
            t18 = ((XI_AT(-8) SynthFavoriteToggleMenuSubA_wraps_GetItemDataMenber(t15, reg_ebp, reg_ebx, reg_edi, reg_esi, &pnx_callee_eax, out_ecx, out_edx)), (uint32_t)pnx_callee_eax);
        }
        t19 = (*out_edx);
        g_10371480 = t18;
        eax = t18;
        edx = t19;
    }
    *out_edx = edx;
    return (uint32_t)eax;
}

#undef CTkHelp_SetHelpString
#undef StringPageDestroyAll

/* the judge's shim includes this file and calls it with 32-bit words */
#define SynthFavoriteToggleMenuSubA_update_cursor_help(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10) (XI_SP(a7) SynthFavoriteToggleMenuSubA_update_cursor_help((struct o_10142830_0 *)(uintptr_t)(a0), (struct o_10142830_1 *)(uintptr_t)(a1), (a2), (a3), (uintptr_t)(uintptr_t)(a4), (a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10)))
