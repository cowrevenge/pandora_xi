/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10202960 */
#define XI_TYPED
#include "party_list_draw_pet_line_10202960.h"
#include "Acter_GetDwordIfIdMatch_10087610.h"
#include "CTkSubWindow_CTkSubWindow_call_helper_for_DrawPet_101cc510.h"
#include "CTkTarget_fn_101cb090_101cb090.h"
#include "YkWndFriendMenuMess_fn_101c9d50_101c9d50.h"
#include "actor_model_is_mount_range_10098320.h"
#include "draw_tp_number_10202900.h"
#include "menu_raid2_fn_10202c20_10202c20.h"

/* not converted yet: CTkMenuMng_fn_10087070 */
#ifdef XI_JUDGE32
#include "CTkMenuMng_fn_10087070_10087070.h"
#ifdef XI_STACK
#define CTkMenuMng_fn_10087070(sp, a0, a1, a2, a3, a5, a6) ((uintptr_t)(uint32_t)(CTkMenuMng_fn_10087070)((struct CTkMenuMng *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a5), (uint32_t *)(uintptr_t)(a6)))
#else
#define CTkMenuMng_fn_10087070(sp, a0, a1, a2, a3, a5, a6) ((uintptr_t)(uint32_t)(CTkMenuMng_fn_10087070)((struct CTkMenuMng *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a5), (uint32_t *)(uintptr_t)(a6)))
#endif
#else
extern uintptr_t CTkMenuMng_fn_10087070(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *);
#define CTkMenuMng_fn_10087070(sp, ...) (CTkMenuMng_fn_10087070)(__VA_ARGS__)
#endif
uint32_t party_list_draw_pet_line(struct o_10202960_0 *self, uintptr_t arg2, uintptr_t in_eax, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_fswx, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uintptr_t arg_0x4, uintptr_t *out_eax, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t eax;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t t1;
    uintptr_t t10;
    uint32_t t11;
    uint32_t t12;
    struct o_10202960_0 *t13;
    uint32_t t14;
    uintptr_t t15;
    uintptr_t t16;
    uint32_t t17;
    uintptr_t t18;
    uintptr_t t19;
    uintptr_t t2;
    uintptr_t t20;
    uintptr_t t21;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uint32_t t6;
    uintptr_t t7;
    uint32_t t8;
    uintptr_t t9;
    *out_ecx = (uintptr_t)self;
    *out_edx = in_edx;
    t1 = (CTkSubWindow_CTkSubWindow_call_helper_for_DrawPet(in_eax, out_ecx, out_edx), 0u);
    t2 = (uintptr_t)((void *)(*out_ecx));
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
    t4 = CTkMenuMng_fn_10087070(-16, (uintptr_t)((void *)(*out_ecx)), 3u, eax, (*out_edx), out_ecx, out_edx);
    t5 = (*out_edx);
    if (((uint8_t)t4) == 0u)
    {
        edx = t5;
        goto L_1020298b;
    }
    eax = t4;
    return (uint32_t)eax & 0xffffff00u;
L_1020298b:;
    *out_ecx = (uintptr_t)self;
    t6 = (menu_raid2_fn_10202c20(out_eax, &pnx_callee_ecx), (uint32_t)(*out_eax));
    t7 = (uintptr_t)((struct o_10202960_0 *)(*out_ecx));
    if (((uint8_t)t6) == 0u)
    {
        ecx = t7;
        goto L_1020299d;
    }
    eax = t6;
    return ((uint32_t)eax) & 0xffffff00u;
L_1020299d:;
    if (((struct o_10202960_v4 *)esi)->f_a0 == 0u)
    {
        ebx = arg_0x4;
    }
    else
    {
        ebx = arg_0x4;
        t8 = ((struct o_10202960_v4 *)esi)->f_ec;
        arg_0x4 = (uint32_t)((uint8_t)t8);
        self->f_38_1 = (uint8_t)((uint8_t)t8);
        t9 = arg_0x4;
        *out_ebx = ebx;
        *out_eax = t9;
        *out_edx = (uint32_t)ebx + 0x1au;
        t10 = (XI_AT(-32) CTkTarget_fn_101cb090((uint32_t)ebx + 0x1au, (uint32_t)arg2 + 7u, t9, (uintptr_t)(&self->f_38_4), eax, out_ecx, out_edx));
        t11 = (uint32_t)(*out_edx);
        *out_edx = t11;
        t12 = (actor_model_is_mount_range((struct o_10098180_0 *)esi, out_eax), (uint32_t)(*out_eax));
        t13 = ((struct o_10202960_0 *)(*out_ecx));
        t14 = (uint32_t)(*out_edx);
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
            *out_ecx = (uintptr_t)((struct o_10202960_0 *)ecx);
            *out_edx = (uint32_t)edx;
            t15 = XI_CALL_AT(-12, (uintptr_t)c_101938b0, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)0xaeu);
            t16 = (*out_ecx);
            t17 = (uint32_t)(*out_edx);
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
                t18 = (Acter_GetDwordIfIdMatch(out_eax, out_ecx, out_edx), (*out_eax));
                t19 = (*out_edx);
                *out_ebx = ebx;
                *out_ecx = (uintptr_t)self;
                ((XI_AT(-28) draw_tp_number((uint32_t)ebx + 0x30u, (uint32_t)arg2 + 0xau, t18, 0u, ebx, 0u, edx, esi, 0u, 0u, 0u, 0u, 0u, out_ecx)), 0u);
                t20 = (*out_ecx);
                ecx = t20;
            }
        }
    }
    if (((struct o_10202960_v4 *)esi)->f_210 == 0u)
    {
        eax = *(&g_104e1958.a_0[0].f_244);
        esi = esi + 0x7cu;
    }
    else
    {
        eax = *(&g_104e1958.a_0[0].f_244);
        esi = esi + 0x214u;
    }
    t21 = (XI_AT(-36) YkWndFriendMenuMess_fn_101c9d50(0u, ((void *)(*out_ecx)), esi, ebx, arg2, esi, eax, eax, in_ebp, ebx, in_edi, esi, in_fswx, in_of, in_pf, in_sf, in_zf, eax, 0x66u, ebx, arg2, esi, eax, out_ecx, out_edx));
    *out_ebx = in_ebx;
    return ((uint32_t)t21 & 0xffffff00u) | 1u;
    return (uint32_t)eax;
}

#undef CTkMenuMng_fn_10087070

/* the judge's shim includes this file and calls it with 32-bit words */
#define party_list_draw_pet_line(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17) (XI_SP(a12) party_list_draw_pet_line((struct o_10202960_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (a8), (a9), (a10), (a11), (uintptr_t)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17)))
