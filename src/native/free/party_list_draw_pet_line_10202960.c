/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10202960 */
#define XI_TYPED
#include "party_list_draw_pet_line_10202960.h"
#include "Acter_GetDwordIfIdMatch_10087610.h"
#include "CTkMenuMng_fn_10087070_10087070.h"
#include "CTkSubWindow_CTkSubWindow_call_helper_for_DrawPet_101cc510.h"
#include "CTkTarget_fn_101cb090_101cb090.h"
#include "TextInputFiles_GetSettingMapped_101938b0.h"
#include "YkWndFriendMenuMess_fn_101c9d50_101c9d50.h"
#include "actor_model_is_mount_range_10098320.h"
#include "draw_tp_number_10202900.h"
#include "menu_raid2_fn_10202c20_10202c20.h"

uint32_t party_list_draw_pet_line(struct o_10202960_0 *self, uintptr_t arg2, uintptr_t in_eax, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_fswx, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uintptr_t arg_0x4, uintptr_t *out_eax, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t reg_ebp = in_ebp;
    uintptr_t reg_edi = in_edi;
    uintptr_t reg_esi = 0u;
    uintptr_t eax;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uint32_t t12;
    void *t13;
    uintptr_t t14;
    uint32_t t15;
    uintptr_t t16;
    uintptr_t t17;
    uintptr_t t18;
    uintptr_t t19;
    uintptr_t t2;
    uintptr_t t20;
    uintptr_t t21;
    uintptr_t t3;
    uint32_t t4;
    uintptr_t t5;
    uint32_t t6;
    uintptr_t t7;
    uint32_t t8;
    uintptr_t t9;
    *out_ecx = (uintptr_t)self;
    *out_edx = in_edx;
    t1 = (uintptr_t)CTkSubWindow_CTkSubWindow_call_helper_for_DrawPet(in_eax, out_ecx, out_edx);
    t2 = (uintptr_t)((struct o_10202960_0 *)(*out_ecx));
    t3 = (*out_edx);
    if (t1 != 0)
    {
        eax = t1;
        ecx = t2;
        edx = t3;
        esi = t1;
        goto L_10202976;
    }
    eax = t1;
    return (uint32_t)eax & 0xffffff00u;
L_10202976:;
    *out_edx = edx;
    t4 = (uint32_t)CTkMenuMng_fn_10087070((uintptr_t)((struct o_10202960_0 *)(*out_ecx)), 3u, eax, (*out_edx), out_ecx, out_edx);
    t5 = (*out_edx);
    if (((uint8_t)t4) == 0u)
    {
        edx = t5;
        goto L_1020298b;
    }
    eax = t4;
    return ((uint32_t)eax) & 0xffffff00u;
L_1020298b:;
    *out_ecx = (uintptr_t)self;
    {
        pnx_callee_eax = (*out_eax);
        t6 = (menu_raid2_fn_10202c20(&pnx_callee_eax, out_ecx), (uint32_t)pnx_callee_eax);
    }
    t7 = (uintptr_t)((void *)(*out_ecx));
    if (((uint8_t)t6) == 0u)
    {
        ecx = t7;
        goto L_1020299d;
    }
    eax = t6;
    return ((uint32_t)eax) & 0xffffff00u;
L_1020299d:;
    if (((struct o_10202960_v8 *)esi)->f_a0 == 0)
    {
        ebx = arg_0x4;
    }
    else
    {
        ebx = arg_0x4;
        t8 = ((struct o_10202960_v8 *)esi)->f_ec;
        arg_0x4 = ((uint32_t)arg_0x4 & (~(0xffu << 0))) | (((uint32_t)((uint8_t)((uint8_t)t8))) << 0);
        self->f_38 = (uint8_t)((uint8_t)t8);
        t9 = arg_0x4;
        *out_ebx = ebx;
        *out_eax = t9;
        *out_edx = (uint32_t)ebx + 0x1au;
        t10 = (XI_AT(-32) CTkTarget_fn_101cb090((uint32_t)ebx + 0x1au, (uint32_t)arg2 + 7u, t9, (uintptr_t)(&self->f_38), (*out_eax), out_ecx, out_edx));
        t11 = (*out_edx);
        *out_edx = t11;
        {
            pnx_callee_eax = t10;
            t12 = (actor_model_is_mount_range((struct o_10098320_0 *)esi, &pnx_callee_eax), (uint32_t)pnx_callee_eax);
        }
        t13 = ((void *)(*out_ecx));
        t14 = (*out_edx);
        if (((uint8_t)t12) != 0u)
        {
            ecx = (uintptr_t)t13;
        }
        else
        {
            eax = t12;
            ecx = (uintptr_t)t13;
            edx = t14;
            *out_eax = (uint32_t)eax;
            *out_ecx = (uintptr_t)((void *)ecx);
            *out_edx = edx;
            t15 = TextInputFiles_GetSettingMapped(0xaeu, (*out_eax), (*out_edx), 0xaeu, 0u, out_edx);
            t16 = (*out_ecx);
            t17 = (*out_edx);
            if (((uint8_t)t15) == 0u)
            {
                ecx = t16;
            }
            else
            {
                eax = t15;
                ecx = t16;
                edx = t17;
                *out_edx = edx;
                {
                    pnx_callee_eax = (uint32_t)eax;
                    t18 = (Acter_GetDwordIfIdMatch(&pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax);
                }
                t19 = (*out_edx);
                *out_ebx = ebx;
                *out_ecx = (uintptr_t)self;
                (XI_AT(-28) draw_tp_number((uint32_t)ebx + 0x30u, (uint32_t)arg2 + 0xau, t18, reg_ebp, (*out_ebx), reg_edi, (*out_edx), reg_esi, in_fswx, in_of, in_pf, in_sf, in_zf, out_ecx));
                t20 = (*out_ecx);
                ecx = t20;
            }
        }
    }
    if (((struct o_10202960_v8 *)esi)->f_210 == 0u)
    {
        eax = *((uintptr_t *)&g_104e1958.a_0[0].p_244);
        esi = esi + 0x7cu;
    }
    else
    {
        eax = *((uintptr_t *)&g_104e1958.a_0[0].p_244);
        esi = esi + 0x214u;
    }
    t21 = (XI_AT(-36) YkWndFriendMenuMess_fn_101c9d50(0u, ((void *)(*out_ecx)), esi, ebx, 0u, 0u, 0u, (*out_eax), reg_ebp, (*out_ebx), reg_edi, reg_esi, in_fswx, in_of, in_pf, in_sf, in_zf, (*out_eax), 0x66u, ebx, arg2, esi, eax, out_ecx, out_edx));
    *out_ebx = in_ebx;
    return ((uint32_t)t21 & 0xffffff00u) | 1u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define party_list_draw_pet_line(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17) (XI_SP(a12) party_list_draw_pet_line((struct o_10202960_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (a8), (a9), (a10), (a11), (uintptr_t)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17)))
