/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102323d0 */
#define XI_TYPED
#include "MenuPanelsSubD_OnDrawPrimitive_step_GetItemDataMenber_102323d0.h"
#include "CTkItemData_GetItemDataMenber_1015b9e0.h"
#include "MenuPanelsSubC_do_GetTableEntry_10233190.h"
#include "MenuPanelsSubC_do_ctor_10233130.h"
#include "MenuPanelsSubD_OnDrawPrimitive_step_GetItemDataMenber_shared_step_102308e0.h"
#include "MenuPanelsSubD_OnDrawPrimitive_step_GetItemDataMenber_step_menu_button_draw_text_shadow_10232090.h"
#include "MenuPanelsSubD_do_GetItemDataMenber_10230930.h"
#include "MenuPanelsSubD_do_roe_get_timed_record_id_10231140.h"
#include "forward_to_XiString_dtor_stub_10233120.h"

/* not converted yet: fn_10312031 */
#ifdef XI_JUDGE32
#include "fn_10312031_10312031.h"
#ifdef XI_STACK
#define fn_10312031(sp, a0, a1, a2, a3, a4, a5, a6, a7, a9, a10, a11, a12, a13, ...) ((uintptr_t)(uint32_t)(fn_10312031)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)xi_up(xi_my + (sp), (uint32_t[]){__VA_ARGS__}, sizeof((uint32_t[]){__VA_ARGS__}) / 4), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13)))
#else
#define fn_10312031(sp, a0, a1, a2, a3, a4, a5, a6, a7, a9, a10, a11, a12, a13, ...) ((uintptr_t)(uint32_t)(fn_10312031)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)((uint32_t[0x2000]){[0x1f01] = __VA_ARGS__} + 0x1f00), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13)))
#endif
#else
extern uintptr_t fn_10312031(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, ...);
#define fn_10312031(sp, ...) (fn_10312031)(__VA_ARGS__)
#endif
void MenuPanelsSubD_OnDrawPrimitive_step_GetItemDataMenber(uintptr_t self, uint32_t in_df, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uintptr_t *out_eax, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_2d8 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-728)))
#define l_2d4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-724)))
#define l_2d0 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-720)))
#define l_2cc (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-716)))
#define l_2c8 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-712)))
#define l_2c4 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-708)))
#define l_2c0 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-704)))
#define l_2bc (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-700)))
#define l_2b8 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-696)))
#define l_2b4 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-692)))
#define l_2b0 (*(struct o_10154550_r **)(uintptr_t)(xi_my + (-688)))
#define l_2ac (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-684)))
#define l_2a8 (*(struct o_n22559 *)(uintptr_t)(xi_my + (-680)))
#define l_280 (*(struct x_YmMcb *)(uintptr_t)(xi_my + (-640)))
#define l_27f (*(struct o_10001520_v178 *)(uintptr_t)(xi_my + (-639)))
#else
    struct o_10005a40_v6732 l_2d8;
    struct o_100013c0_t3 l_2d4;
    struct o_100013c0_t3 l_2d0;
    struct o_10005a40_v6732 l_2cc;
    struct o_10005a40_v6732 l_2c8;
    struct o_10005a40_v6732 l_2c4;
    struct o_10005a40_v6732 l_2c0;
    struct o_10005a40_v6732 l_2bc;
    struct o_10005a40_v6732 l_2b8;
    struct o_10005a40_v6732 l_2b4;
    struct o_10154550_r *l_2b0;
    struct o_10005a40_v6146 l_2ac;
    struct o_n22559 l_2a8;
    struct x_YmMcb l_280;
    struct o_10001520_v178 l_27f;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebp = in_ebp;
    uintptr_t reg_edi = in_edi;
    uintptr_t reg_esi = in_esi;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    struct o_102323d0_v35 *esi;
    uintptr_t loc_2b0;
    uintptr_t loc_2c0;
    uintptr_t loc_2c4;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uint32_t t14;
    uintptr_t t15;
    struct o_10154550_r *t16;
    uintptr_t t17;
    uintptr_t t18;
    uintptr_t t19;
    struct o_102323d0_v35 *t2;
    uintptr_t t20;
    uintptr_t t3;
    uint32_t t4;
    struct o_10154550_r *t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    l_2b4.f_0 = in_ebx;
    l_2b8.f_0 = in_esi;
    l_2bc.f_0 = in_edi;
    edi = (uintptr_t)(&l_27f);
    eax = 0u;
    ecx = 0x9fu;
    while ((uint32_t)ecx)
    {
        ((struct o_10008020_v206 *)edi)->f_0_4 = (uint32_t)eax;
        edi = (uint32_t)edi + (in_df ? (-4) : 4u);
        ecx--;
    }
    ((struct o_10008020_v206 *)edi)->f_0_2 = (uint16_t)((uint16_t)((uint16_t)((uint32_t)eax)));
    ((struct o_10008020_v206 *)edi)->f_0_1 = (uint8_t)((uint8_t)((uint8_t)((uint32_t)eax)));
    t1 = ((uint32_t)edi & 0xffff0000u) | ((struct o_102323d0_0 *)self)->f_8c;
    l_2c0.f_0 = (uint32_t)((uint16_t)t1);
    t2 = ((struct o_102323d0_v35 *)(XI_AT(-708) CTkItemData_GetItemDataMenber(0u, (uintptr_t)g_10621808, (uint16_t)t1, (*out_eax), reg_ebp, (*out_ebx), reg_edi, (*out_edx), reg_esi, reg_ebp, reg_edi, reg_esi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)));
    if (t2 != 0)
    {
        esi = t2;
        edi = t1;
        l_2c0.f_0 = 0u;
        l_2c4.f_0 = 0x10u;
        l_2c8.f_0 = 0x32u;
        l_2cc.f_0 = 0x28u;
        l_2d0.f_0 = 0x14u;
        l_2d4.f_0 = 0x20u;
        t3 = (uintptr_t)(&((struct o_102323d0_0 *)self)->f_8->a_0[49]);
        l_2d8.f_0 = t3;
        *out_edx = t3;
        {
            pnx_callee_eax = (*out_eax);
            ((XI_AT(-732) MenuPanelsSubC_do_ctor((struct o_10233130_0 *)(&l_2a8), t3, 0x20u, 0x14u, 0x28u, 0x32u, 0x10u, 0u, reg_edi, reg_esi, &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi)), pnx_callee_eax);
        }
        t4 = (uint32_t)(*out_edx);
        t5 = esi->f_14c8;
        l_2b0 = t5;
        if (esi->f_c == 0)
        {
            ecx = esi->f_8;
            loc_2b0 = (uintptr_t)t5;
            goto L_1023246a;
        }
        eax = (uintptr_t)esi->f_c;
        ecx = esi->f_8;
        edx = t4;
        loc_2b0 = (uintptr_t)t5;
        if ((*((uint8_t *)eax)) == 0u)
        {
            goto L_1023246a;
        }
        if (((struct o_102323d0_0 *)self)->f_90 == 0u)
        {
            edx = (((uint32_t)edx) & 0xffffff00u) | ((struct o_102323d0_0 *)self)->f_90;
        }
        else
        {
            edx = (((uint32_t)edx) & 0xffffff00u) | ((struct o_102323d0_0 *)self)->f_90;
            ecx = (uintptr_t)((uint8_t *)eax);
        }
        l_2c0.f_0 = ecx;
        l_2c4.f_0 = (uintptr_t)(&g_10386a1c);
        l_2c8.f_0 = (uintptr_t)(&l_280);
        loc_2c0 = ecx;
        ecx = (uintptr_t)(&l_280);
        loc_2c4 = (uintptr_t)(&g_10386a1c);
    L_10232475:;
        *out_ebx = self;
        *out_ecx = ecx;
        *out_edx = edx;
        {
            l_2c0.f_0 = loc_2c0;
            l_2bc.f_0 = l_2bc.f_0;
            l_2b8.f_0 = l_2b8.f_0;
            pnx_callee_eax = (*out_eax);
            ((uint32_t)fn_10312031(-716, 0x0u, (*out_ecx), (uintptr_t)(&l_280), loc_2c4, reg_ebp, (*out_edx), reg_esi, reg_esi, &pnx_callee_eax, &pnx_callee_ebp, out_ecx, out_edx, &pnx_callee_esi, (uintptr_t)(&l_280), loc_2c4));
        }
        t6 = (*out_ecx);
        t7 = (*out_edx);
        l_2c0.f_0 = 0u;
        l_2c4.f_0 = (uintptr_t)esi;
        l_2c8.f_0 = edi;
        *out_ecx = t6;
        *out_edx = t7;
        {
            l_2bc.f_0 = l_2bc.f_0;
            l_2b8.f_0 = l_2b8.f_0;
            l_2b4.f_0 = l_2b4.f_0;
            l_2b0 = l_2b0;
            l_2ac.f_0 = l_2ac.f_0;
            l_2a8.f_0 = l_2a8.f_0;
            pnx_callee_eax = (*out_eax);
            t8 = (uintptr_t)((XI_AT(-716) MenuPanelsSubD_do_roe_get_timed_record_id(edi, (struct o_10231140_1 *)esi, 0u, reg_ebp, (*out_ebx), reg_edi, reg_esi, in_of, in_pf, in_sf, in_zf, &pnx_callee_eax, &pnx_callee_ebp, out_ecx, out_edx)), ((struct o_10230930_10 *)pnx_callee_eax));
        }
        t9 = (*out_ecx);
        t10 = (*out_edx);
        l_2cc.f_0 = edi;
        *(&l_2a8.f_14) = t8;
        l_2ac.f_0 = 1u;
        *out_ecx = t9;
        t11 = MenuPanelsSubD_OnDrawPrimitive_step_GetItemDataMenber_shared_step(0u, edi, (*out_eax), (*out_ecx), in_of, in_pf, in_sf, in_zf, (*out_eax));
        t12 = (*out_ecx);
        t13 = (*out_edx);
        if (((uint8_t)t11) != 0u)
        {
            edx = t13;
            goto L_102324ac;
        }
        eax = t11;
        ecx = t12;
        edx = t13;
        l_2c0.f_0 = edi;
        *out_edx = edx;
        t14 = (uint32_t)(XI_AT(-708) MenuPanelsSubD_do_GetItemDataMenber(0u, edi, eax, reg_ebp, (*out_ebx), reg_edi, (*out_edx), reg_esi, (struct o_10001520_v178 *)reg_edi, &pnx_callee_eax, out_ecx, &pnx_callee_edi, &pnx_callee_esi));
        t15 = (*out_edx);
        if (((uint8_t)t14) == 0u)
        {
            edx = t15;
            goto L_102324b0;
        }
        edx = t15;
    L_102324ac:;
        eax = 0u;
    L_102324b4:;
        l_2c0.f_0 = eax;
        l_2c4.f_0 = (uintptr_t)(&l_280);
        t16 = l_2b0;
        l_2c8.f_0 = (uintptr_t)t16;
        *out_eax = (uintptr_t)(&l_280);
        *out_edx = edx;
        {
            pnx_callee_eax = (*out_eax);
            t17 = ((XI_AT(-716) MenuPanelsSubC_do_GetTableEntry(0u, (struct o_10233190_1 *)(&l_2a8), t16, (uintptr_t)(&l_280), eax, reg_ebp, (*out_ebx), reg_edi, (*out_edx), reg_esi, (*out_ebx), reg_edi, (struct o_10233190_1 *)reg_esi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), pnx_callee_eax);
        }
        t18 = (*out_edx);
        l_2c0.f_0 = (uintptr_t)esi;
        l_2c4.f_0 = edi;
        {
            pnx_callee_eax = (*out_eax);
            t19 = ((XI_AT(-712) MenuPanelsSubD_OnDrawPrimitive_step_GetItemDataMenber_step_menu_button_draw_text_shadow(0u, (struct o_10232090_1 *)self, edi, (struct o_10232090_3 *)esi, in_df, reg_ebp, (*out_ebx), reg_edi, t18, reg_esi, (struct o_10232090_1 *)reg_ebp, (*out_ebx), reg_edi, reg_esi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), pnx_callee_eax);
        }
        t20 = (*out_edx);
        (XI_AT(-704) forward_to_XiString_dtor_stub((struct o_1004e8d0_v14416 *)(&l_2a8), (*out_eax), t20));
    }
    *out_ebx = in_ebx;
    return;
L_1023246a:;
    l_2c0.f_0 = ecx;
    l_2c4.f_0 = (uintptr_t)(&g_1034f7e0);
    l_2c8.f_0 = (uintptr_t)(&l_280);
    edx = (uintptr_t)(&l_280);
    loc_2c0 = ecx;
    loc_2c4 = (uintptr_t)(&g_1034f7e0);
    goto L_10232475;
L_102324b0:;
    eax = l_2ac.f_0;
    goto L_102324b4;
    return;
}

#undef fn_10312031
#undef l_27f
#undef l_280
#undef l_2a8
#undef l_2ac
#undef l_2b0
#undef l_2b4
#undef l_2b8
#undef l_2bc
#undef l_2c0
#undef l_2c4
#undef l_2c8
#undef l_2cc
#undef l_2d0
#undef l_2d4
#undef l_2d8

/* the judge's shim includes this file and calls it with 32-bit words */
#define MenuPanelsSubD_OnDrawPrimitive_step_GetItemDataMenber(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14) (XI_SP(a10) MenuPanelsSubD_OnDrawPrimitive_step_GetItemDataMenber((uintptr_t)(uintptr_t)(a0), (a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (a6), (a7), (a8), (a9), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14)))
