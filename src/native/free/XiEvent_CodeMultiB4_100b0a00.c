/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100b0a00 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "XiEvent_CodeMultiB4_100b0a00.h"
#include "CTkMenuMng_CreateDrawMenu_1015e350.h"
#include "CTkMenuMng_IsDrawWindow_1015ec50.h"
#include "CTkMenuMng_destroy_menu_by_name_1015e910.h"
#include "CTkTarget_SetName_10150a30.h"
#include "CastBarMenu_open_1012c1d0.h"
#include "EventTimerMenu_open_1012c500.h"
#include "NpcChoiceListMenu_set_default_choice_1014e210.h"
#include "XiEvent_XiEvent_get_work_wrapper_100af960.h"
#include "XiEvent_close_list_menu_and_free_102094d0.h"
#include "XiEvent_getwork_100af4b0.h"
#include "XiEvent_open_list_menu_10209430.h"
#include "XiEvent_set_work_wrapper_100af7e0.h"
#include "XiEvent_setwork_100af310.h"
#include "YkWndMapMain_fn_101fb070_101fb070.h"
#include "YkWndSearchMenuZone_OpenWindow_10209890.h"
#include "YkWndSearchMenuZone_YkWndSearchMenuZone_DestroyMenu_102098b0.h"

/* not converted yet: free_ftol_10311c6c */
#ifdef XI_JUDGE32
#include "free_ftol_10311c6c_10311c6c.h"
#define free_ftol_10311c6c(a0, a1, a2, a3) ((uintptr_t)(uint32_t)(free_ftol_10311c6c)((a0), (a1), (a2), (uint32_t *)(uintptr_t)(a3)))
#else
extern uintptr_t free_ftol_10311c6c(double *, unsigned *, uint32_t, uintptr_t *);
#endif
void XiEvent_CodeMultiB4(struct o_100b0a00_0 *self, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uint32_t in_zf, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_eax, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_40 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-64)))
#define l_3c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-60)))
#define l_38 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-56)))
#define l_34 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-52)))
#define l_30 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-48)))
#define l_2c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-44)))
#define l_28 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-40)))
#define l_24 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(float *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(float *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_100b0a00_v156 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_100013c0_t3 l_40;
    struct o_100013c0_t3 l_3c;
    struct o_10005a40_v6732 l_38;
    struct o_10005a40_v6732 l_34;
    struct o_10005a40_v6146 l_30;
    struct o_10005a40_v6732 l_2c;
    struct o_10005a40_v6732 l_28;
    struct o_10005a40_v6732 l_24;
    float l_20;
    float l_1c;
    struct o_10005a40_v6653 l_18;
    struct o_10005a40_v6653 l_14;
    struct o_100b0a00_v156 l_10;
    struct o_100013c0_t3 l_c;
    struct o_100013c0_t3 l_8;
    struct o_10005a40_v6732 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebp = in_ebp;
    double d11;
    double d14;
    double d31;
    double d41;
    double d5;
    double d8;
    uintptr_t eax;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t loc_30;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t15;
    uintptr_t t16;
    uintptr_t t17;
    uint32_t t18;
    uint32_t t19;
    uint32_t t2;
    uintptr_t t20;
    uintptr_t t21;
    uintptr_t t22;
    uintptr_t t23;
    uintptr_t t24;
    uintptr_t t25;
    uintptr_t t26;
    uintptr_t t27;
    uint32_t t28;
    uintptr_t t29;
    uintptr_t t3;
    uintptr_t t30;
    uintptr_t t32;
    uint32_t t33;
    uint32_t t34;
    uintptr_t t35;
    uintptr_t t36;
    uintptr_t t37;
    uint32_t t38;
    uintptr_t t39;
    uintptr_t t4;
    uintptr_t t40;
    uintptr_t t42;
    uint32_t t43;
    uint32_t t44;
    uintptr_t t45;
    uintptr_t t46;
    uintptr_t t47;
    uint32_t t48;
    uintptr_t t49;
    uintptr_t t50;
    uintptr_t t51;
    uint32_t t52;
    uintptr_t t53;
    uintptr_t t54;
    struct o_1005ed30_1 *t55;
    uint32_t t56;
    uint32_t t57;
    uintptr_t t58;
    uintptr_t t59;
    uintptr_t t6;
    uintptr_t t60;
    uintptr_t t61;
    uint32_t t62;
    uintptr_t t63;
    uintptr_t t64;
    uintptr_t t65;
    struct o_1005ed30_1 *t66;
    struct o_100b0a00_v82 *t67;
    uint32_t t68;
    uint32_t t69;
    uintptr_t t7;
    uintptr_t t70;
    uintptr_t t71;
    uint32_t t72;
    uint32_t t73;
    uintptr_t t74;
    uintptr_t t75;
    uint32_t t76;
    uint32_t t77;
    uint32_t t78;
    uintptr_t t79;
    uint32_t t80;
    uint32_t t81;
    uint32_t t82;
    uintptr_t t83;
    uint32_t t84;
    uint32_t t85;
    uint32_t t86;
    uintptr_t t87;
    uintptr_t t9;
    l_24.f_0 = in_ebx;
    l_28.f_0 = in_esi;
    l_2c.f_0 = in_edi;
    t1 = ((uint32_t)in_edx & 0xffff0000u) | self->f_256;
    if (self->f_20->a_1[(uint16_t)t1] > 0x15u)
    {
        goto L_100b1081;
    }
    eax = (uintptr_t)(((unsigned char *)(self->f_20) + ((uint16_t)t1)));
    ecx = self->f_20->a_1[(uint16_t)t1];
    edx = t1;
    switch ((uint32_t)ecx)
    {
        case 0:
            goto L_100b0a30;
        case 19:
            goto L_100b0a55;
        case 1:
            goto L_100b0ab0;
        case 4:
            goto L_100b0b16;
        case 2:
            goto L_100b0b94;
        case 3:
            goto L_100b0c40;
        case 5:
            goto L_100b0c4a;
        case 6:
            goto L_100b0cca;
        case 7:
            goto L_100b0d66;
        case 8:
            goto L_100b0daa;
        case 9:
            goto L_100b0db4;
        case 10:
            goto L_100b0dfc;
        case 11:
            goto L_100b0e40;
        case 12:
            goto L_100b0e65;
        case 13:
            goto L_100b0ead;
        case 14:
            goto L_100b0ecd;
        case 15:
            goto L_100b0eed;
        case 16:
            goto L_100b0f2b;
        case 17:
            goto L_100b0f50;
        case 18:
            goto L_100b0f8e;
        case 20:
            goto L_100b0fb3;
        case 21:
            goto L_100b1062;
        default:
            XI_TRAP(0u, "switch");
    }
    return;
L_100b0a30:;
    t84 = ((struct o_100b0a00_v10 *)eax)->f_4;
    l_10.f_0_4 = t84;
    t85 = ((struct o_100b0a00_v10 *)eax)->f_8;
    l_c.f_0 = t85;
    t86 = ((struct o_100b0a00_v10 *)eax)->f_c;
    l_8.f_0 = t86;
    t87 = ((struct o_100b0a00_v10 *)eax)->f_10;
    l_4.f_0 = t87;
    *((uint8_t *)((unsigned char *)&l_4.f_0 + 3)) = (uint8_t)0u;
    eax = t87;
    edx = t86;
L_100b0a8c:;
    l_30.f_0 = (uintptr_t)(&l_10);
    l_34.f_0 = 2u;
    {
        *out_ecx = (uintptr_t)self;
        XiEvent_set_work_wrapper(2u, (uintptr_t)(&l_10), (struct o_100af7e0_2 *)(*out_eax), out_ecx, out_edx);
    }
    self->f_256 = (uint16_t)((uint16_t)(self->f_256 + 0x14u));
    self->f_25a = (uint8_t)1u;
    *out_ebx = in_ebx;
    return;
L_100b0a55:;
    t80 = ((struct o_100b0a00_v10 *)eax)->f_4;
    l_10.f_0_4 = t80;
    t81 = ((struct o_100b0a00_v10 *)eax)->f_8;
    l_c.f_0 = t81;
    t82 = ((struct o_100b0a00_v10 *)eax)->f_c;
    l_8.f_0 = t82;
    t83 = ((struct o_100b0a00_v10 *)eax)->f_10;
    l_4.f_0 = t83;
    *((uint8_t *)((unsigned char *)&l_4.f_0 + 3)) = (uint8_t)0u;
    eax = 0u;
    edx = t82;
L_100b0a7a:;
    if (l_10.a_0_1[(int32_t)((uint32_t)eax)] == 0x40u)
    {
        l_10.a_0_1[(int32_t)((uint32_t)eax)] = (uint8_t)0x20u;
    }
    if (((int32_t)(((uint32_t)eax) + 1u)) < 15)
    {
        eax = ((uint32_t)eax) + 1u;
        goto L_100b0a7a;
    }
    eax = ((uint32_t)eax) + 1u;
    goto L_100b0a8c;
L_100b0ab0:;
    l_30.f_0 = 4u;
    *out_eax = (uintptr_t)((struct o_100b0a00_v10 *)eax);
    {
        pnx_callee_eax = (*out_eax);
        *out_ecx = (uintptr_t)self;
        t75 = ((XI_AT(-52) XiEvent_getwork(4u, (*out_esi), &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    }
    if (((int16_t)t75) < 0)
    {
        goto L_100b0ac4;
    }
    eax = t75;
    if (((int16_t)eax) < 4)
    {
        goto L_100b0ac6;
    }
L_100b0ac4:;
    eax = 0u;
L_100b0ac6:;
    t76 = *(uint32_t *)(r_104882b8 + ((int32_t)((uint32_t)((int16_t)eax))) * XI_BY(256, 260));
    l_10.f_0_4 = t76;
    t77 = ((struct o_104882bc *)&g_104882b8.a_0[4])->a_0[(int32_t)((uint32_t)((int16_t)eax))].f_0;
    l_c.f_0 = t77;
    t78 = ((struct o_104882c0 *)&g_104882b8.a_0[8])->a_0[(int32_t)((uint32_t)((int16_t)eax))].f_0;
    l_8.f_0 = t78;
    t79 = *(uintptr_t *)(r_104882b8 + 12 + ((int32_t)((uint32_t)((int16_t)eax))) * XI_BY(256, 260));
    l_4.f_0 = t79;
    l_30.f_0 = (uintptr_t)(&l_10);
    l_34.f_0 = 2u;
    *((uint8_t *)((unsigned char *)&l_4.f_0 + 3)) = (uint8_t)0u;
    {
        *out_ecx = (uintptr_t)self;
        XiEvent_set_work_wrapper(2u, (uintptr_t)(&l_10), (struct o_100af7e0_2 *)(*out_eax), out_ecx, out_edx);
    }
    self->f_256 = (uint16_t)((uint16_t)(self->f_256 + 6u));
    self->f_25a = (uint8_t)1u;
    *out_ebx = l_24.f_0;
    *out_esi = l_28.f_0;
    *out_edi = l_2c.f_0;
    return;
L_100b0b16:;
    l_30.f_0 = 4u;
    *out_eax = (uintptr_t)((struct o_100b0a00_v10 *)eax);
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        *out_ecx = (uintptr_t)self;
        t64 = ((XI_AT(-52) XiEvent_getwork(4u, (*out_esi), &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    }
    t65 = (*out_edx);
    if (((int16_t)t64) < 0)
    {
        eax = t64;
        edx = t65;
        goto L_100b0b2c;
    }
    eax = t64;
    edx = t65;
    edi = t64;
    if (((int16_t)edi) < 4)
    {
        goto L_100b0b2e;
    }
L_100b0b2c:;
    edi = 0u;
L_100b0b2e:;
    l_30.f_0 = 2u;
    *out_eax = eax;
    {
        pnx_callee_eax = (*out_eax);
        *out_ecx = (uintptr_t)self;
        t66 = (XiEvent_XiEvent_get_work_wrapper(2u, &pnx_callee_eax, out_ecx, out_edx), ((struct o_1005ed30_1 *)pnx_callee_eax));
    }
    t67 = &g_10488d08.a_0[(int32_t)((uint32_t)((int16_t)edi))];
    t67->a_0[0].f_0 = t66->f_0;
    t68 = t66->f_4;
    t67->a_0[0].f_4 = t68;
    t69 = t66->f_8;
    t67->a_0[0].f_8 = t69;
    t70 = t66->f_c;
    t67->a_0[0].f_c = t70;
    ((struct o_10488d17 *)((unsigned char *)&g_10488d08.a_0[0].a_0[0].f_c + 3))->a_0[(int32_t)((uint32_t)((int16_t)edi))].f_0 = (uint8_t)0u;
    t71 = l_2c.f_0;
    *(uint32_t *)(r_104882b8 + ((int32_t)((uint32_t)((int16_t)edi))) * XI_BY(256, 260)) = t67->a_0[0].f_0;
    t72 = t67->a_0[0].f_4;
    ((struct o_104882bc *)&g_104882b8.a_0[4])->a_0[(int32_t)((uint32_t)((int16_t)edi))].f_0 = t72;
    t73 = t67->a_0[0].f_8;
    t74 = t67->a_0[0].f_c;
    ((struct o_104882c0 *)&g_104882b8.a_0[8])->a_0[(int32_t)((uint32_t)((int16_t)edi))].f_0 = t73;
    *(uintptr_t *)(r_104882b8 + 12 + ((int32_t)((uint32_t)((int16_t)edi))) * XI_BY(256, 260)) = t74;
    self->f_256 = (uint16_t)((uint16_t)(self->f_256 + 6u));
    self->f_25a = (uint8_t)1u;
    *out_ebx = l_24.f_0;
    *out_esi = l_28.f_0;
    *out_edi = t71;
    return;
L_100b0b94:;
    l_30.f_0 = 4u;
    *out_eax = (uintptr_t)((struct o_100b0a00_v10 *)eax);
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        *out_ecx = (uintptr_t)self;
        t53 = ((XI_AT(-52) XiEvent_getwork(4u, (*out_esi), &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    }
    t54 = (*out_edx);
    if (((int16_t)t53) >= 0)
    {
        eax = t53;
        edx = t54;
        ebx = t53;
        if (((int16_t)ebx) <= 100)
        {
            l_30.f_0 = 2u;
            *out_eax = eax;
            {
                pnx_callee_eax = (*out_eax);
                *out_ecx = (uintptr_t)self;
                t55 = (XiEvent_XiEvent_get_work_wrapper(2u, &pnx_callee_eax, out_ecx, out_edx), ((struct o_1005ed30_1 *)pnx_callee_eax));
            }
            l_10.f_0_4 = t55->f_0;
            t56 = t55->f_4;
            l_c.f_0 = t56;
            t57 = t55->f_8;
            l_8.f_0 = t57;
            t58 = t55->f_c;
            l_4.f_0 = t58;
            t59 = g_10578478;
            *((uint8_t *)((unsigned char *)&l_4.f_0 + 3)) = (uint8_t)0u;
            if (t59 != 0)
            {
                eax = t59;
                edx = t58;
                ((struct o_100b0a00_v133 *)eax)->f_65 = (uint8_t)1u;
                ((struct o_100b0a00_v133 *)eax)->f_68 = 0x80808080u;
                l_30.f_0 = (uintptr_t)(&l_10);
                *out_eax = (uintptr_t)(&l_10);
                *out_edx = edx;
                t60 = CTkTarget_SetName((struct o_10150a30_0 *)g_10578478, (uintptr_t)(&l_10), out_ecx, out_edx);
                t61 = (*out_edx);
                l_30.f_0 = (uintptr_t)(&g_1035bad8);
                ((struct o_100b0a00_v133 *)g_10578478)->f_66 = (uint8_t)((uint8_t)ebx);
                *out_edx = t61;
                t62 = (uint32_t)(XI_AT(-52) CTkMenuMng_IsDrawWindow((void *)(&g_10621838), (uintptr_t)(&g_1035bad8), (*out_edi), (*out_edx), (*out_esi), out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
                t63 = (*out_edx);
                if (((uint8_t)t62) == 0u)
                {
                    eax = t62;
                    edx = t63;
                    l_30.f_0 = 0u;
                    l_34.f_0 = 1u;
                    l_38.f_0 = (uintptr_t)(&g_1035bad8);
                    *out_ebx = ebx;
                    {
                        pnx_callee_eax = (*out_eax);
                        (XI_AT(-60) CTkMenuMng_CreateDrawMenu(0u, (struct o_1015e350_1 *)(&g_10621838), 0u, reg_ebp, (*out_ebx), (*out_edi), (*out_esi), in_zf, (*out_ebx), (struct o_1015e350_1 *)(*out_edi), (*out_esi), (uintptr_t)(&g_1035bad8), 1u, 0u, &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
                    }
                }
            }
        }
    }
    self->f_256 = (uint16_t)((uint16_t)(self->f_256 + 6u));
    self->f_25a = (uint8_t)1u;
    *out_ebx = l_24.f_0;
    *out_esi = l_28.f_0;
    *out_edi = l_2c.f_0;
    return;
L_100b0c40:;
    l_30.f_0 = (uintptr_t)(&g_1035bad8);
    loc_30 = (uintptr_t)(&g_1035bad8);
L_100b0e45:;
    (XI_AT(-52) CTkMenuMng_destroy_menu_by_name((struct o_1015e910_0 *)(&g_10621838), loc_30, (*out_esi), out_edx));
    self->f_256 = (uint16_t)((uint16_t)(self->f_256 + 2u));
    self->f_25a = (uint8_t)1u;
    return;
L_100b0c4a:;
    t52 = ((struct o_100b0a00_v10 *)eax)->f_2;
    if (t52 == 0u)
    {
        goto L_100b0c90;
    }
    eax = t52;
    if (((uint32_t)eax) != 1u)
    {
        goto L_100b0cb4;
    }
    if ((*((struct o_10014ad0_v56 **)&g_104e1958.a_0[0].p_7f8)) != 0)
    {
        eax = (uintptr_t)(*((struct o_10014ad0_v56 **)&g_104e1958.a_0[0].p_7f8));
        ((struct o_10014ad0_v56 *)eax)->f_30->f_60 = (uint16_t)0u;
    }
    if ((*((uintptr_t *)&g_104e1958.a_0[0].p_7fc)) == 0)
    {
        goto L_100b0cb4;
    }
    eax = *((uintptr_t *)&g_104e1958.a_0[0].p_7fc);
    ((struct o_10014ad0_v56 *)eax)->f_30->f_60 = (uint16_t)0u;
    self->f_256 = (uint16_t)((uint16_t)(self->f_256 + 3u));
    self->f_25a = (uint8_t)1u;
    return;
L_100b0c90:;
    if ((*((struct o_10014ad0_v56 **)&g_104e1958.a_0[0].p_7f8)) != 0)
    {
        eax = (uintptr_t)(*((struct o_10014ad0_v56 **)&g_104e1958.a_0[0].p_7f8));
        ((struct o_10014ad0_v56 *)eax)->f_30->f_60 = (uint16_t)1u;
    }
    if ((*((uintptr_t *)&g_104e1958.a_0[0].p_7fc)) != 0)
    {
        eax = *((uintptr_t *)&g_104e1958.a_0[0].p_7fc);
        ((struct o_10014ad0_v56 *)eax)->f_30->f_60 = (uint16_t)1u;
    }
L_100b0cb4:;
    self->f_256 = (uint16_t)((uint16_t)(self->f_256 + 3u));
    self->f_25a = (uint8_t)1u;
    return;
L_100b0cca:;
    t48 = ((struct o_100b0a00_v10 *)eax)->f_2;
    if (t48 == 0u)
    {
        eax = t48;
        edx = t48;
        goto L_100b0d38;
    }
    eax = t48;
    edx = t48;
    if (((uint32_t)eax) == 1u)
    {
        eax = ((uint32_t)eax) - 1u;
        goto L_100b0d0a;
    }
    eax = ((uint32_t)eax) - 1u;
    if (((uint32_t)eax) != 1u)
    {
        goto L_100b0d50;
    }
    eax = ((uint32_t)eax) - 1u;
    t49 = g_1047d3e8;
    g_104886f4 = (uint8_t)2u;
    if (t49 == 0)
    {
        goto L_100b0d50;
    }
    ecx = t49;
    l_30.f_0 = 2u;
    NpcChoiceListMenu_set_default_choice((struct o_1014e210_0 *)ecx, 2u);
    self->f_256 = (uint16_t)((uint16_t)(self->f_256 + 3u));
    self->f_25a = (uint8_t)1u;
    return;
L_100b0d0a:;
    t50 = g_1047d3e8;
    g_104886f4 = (uint8_t)0u;
    if (t50 == 0)
    {
        goto L_100b0d50;
    }
    ecx = t50;
    l_30.f_0 = 0u;
    NpcChoiceListMenu_set_default_choice((struct o_1014e210_0 *)ecx, 0u);
    self->f_256 = (uint16_t)((uint16_t)(self->f_256 + 3u));
    self->f_25a = (uint8_t)1u;
    return;
L_100b0d38:;
    t51 = g_1047d3e8;
    g_104886f4 = (uint8_t)1u;
    if (t51 != 0)
    {
        ecx = t51;
        l_30.f_0 = 1u;
        NpcChoiceListMenu_set_default_choice((struct o_1014e210_0 *)ecx, 1u);
    }
L_100b0d50:;
    self->f_256 = (uint16_t)((uint16_t)(self->f_256 + 3u));
    self->f_25a = (uint8_t)1u;
    return;
L_100b0d66:;
    l_30.f_0 = (uintptr_t)(&g_1035d2a8);
    *out_eax = (uintptr_t)((struct o_100b0a00_v10 *)eax);
    *out_edx = edx;
    t44 = (uint32_t)(XI_AT(-52) CTkMenuMng_IsDrawWindow((void *)(&g_10621838), (uintptr_t)(&g_1035d2a8), (*out_edi), (*out_edx), (*out_esi), out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    t45 = (*out_edx);
    if (((uint8_t)t44) == 0u)
    {
        eax = t44;
        edx = t45;
        l_30.f_0 = 2u;
        *out_eax = (uint32_t)eax;
        *out_edx = edx;
        {
            pnx_callee_eax = (uint32_t)(*out_eax);
            *out_ecx = (uintptr_t)self;
            t46 = ((XI_AT(-52) XiEvent_getwork(2u, (*out_esi), &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
        }
        t47 = (*out_edx);
        if (g_1057817c != 0)
        {
            eax = t46;
            ecx = g_1057817c;
            edx = t47;
            l_30.f_0 = eax;
            l_34.f_0 = 4u;
            (XI_AT(-56) CastBarMenu_open((struct o_1012c1d0_0 *)ecx, 4u, (*out_ebx), (*out_edi), (*out_esi), in_zf, eax));
        }
    }
    self->f_256 = (uint16_t)((uint16_t)(self->f_256 + 4u));
    self->f_25a = (uint8_t)1u;
    *out_ebx = l_24.f_0;
    *out_esi = l_28.f_0;
    *out_edi = l_2c.f_0;
    return;
L_100b0daa:;
    l_30.f_0 = (uintptr_t)(&g_1035d2a8);
    loc_30 = (uintptr_t)(&g_1035d2a8);
    goto L_100b0e45;
L_100b0db4:;
    l_30.f_0 = (uintptr_t)(&g_1035d2a8);
    *out_eax = (uintptr_t)((struct o_100b0a00_v10 *)eax);
    *out_edx = edx;
    t38 = (uint32_t)(XI_AT(-52) CTkMenuMng_IsDrawWindow((void *)(&g_10621838), (uintptr_t)(&g_1035d2a8), (*out_edi), (*out_edx), (*out_esi), out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    t39 = (*out_ecx);
    t40 = (*out_edx);
    if (((uint8_t)t38) == 0u)
    {
        eax = t38;
        edx = t40;
        edi = 0u;
    }
    else
    {
        ecx = t39;
        edx = t40;
        if (g_1057817c == 0)
        {
            eax = g_1057817c;
            edi = 0u;
        }
        else
        {
            eax = g_1057817c;
            *out_edx = edx;
            d41 = (double)((struct o_100b0a00_v227 *)eax)->f_18;
            xi_fpush(pnx_st, pnx_top, d41);
            t42 = free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, out_edx);
            t43 = (uint32_t)(*out_edx);
            eax = t42;
            edx = t43;
            edi = t42;
        }
    }
    l_30.f_0 = edi;
    l_34.f_0 = 2u;
    {
        pnx_callee_eax = (*out_eax);
        *out_ecx = (uintptr_t)self;
        ((XI_AT(-56) XiEvent_setwork(2u, edi, (*out_esi), &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    }
    self->f_256 = (uint16_t)((uint16_t)(self->f_256 + 4u));
    self->f_25a = (uint8_t)1u;
    *out_ebx = l_24.f_0;
    *out_esi = l_28.f_0;
    *out_edi = l_2c.f_0;
    return;
L_100b0dfc:;
    l_30.f_0 = (uintptr_t)(&g_1035d294);
    *out_eax = (uintptr_t)((struct o_100b0a00_v10 *)eax);
    *out_edx = edx;
    t34 = (uint32_t)(XI_AT(-52) CTkMenuMng_IsDrawWindow((void *)(&g_10621838), (uintptr_t)(&g_1035d294), (*out_edi), (*out_edx), (*out_esi), out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    t35 = (*out_edx);
    if (((uint8_t)t34) == 0u)
    {
        eax = t34;
        edx = t35;
        l_30.f_0 = 2u;
        *out_eax = (uint32_t)eax;
        *out_edx = edx;
        {
            pnx_callee_eax = (uint32_t)(*out_eax);
            *out_ecx = (uintptr_t)self;
            t36 = ((XI_AT(-52) XiEvent_getwork(2u, (*out_esi), &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
        }
        t37 = (*out_edx);
        if (g_10578180 != 0)
        {
            eax = t36;
            ecx = (uintptr_t)g_10578180;
            edx = t37;
            l_30.f_0 = eax;
            l_34.f_0 = 0u;
            (XI_AT(-56) EventTimerMenu_open((struct o_1012c500_0 *)((struct o_100b0a00_v289 *)ecx), 0u, (*out_ebx), (*out_edi), (*out_esi), in_zf, eax));
        }
    }
    self->f_256 = (uint16_t)((uint16_t)(self->f_256 + 4u));
    self->f_25a = (uint8_t)1u;
    *out_ebx = l_24.f_0;
    *out_esi = l_28.f_0;
    *out_edi = l_2c.f_0;
    return;
L_100b0e40:;
    l_30.f_0 = (uintptr_t)(&g_1035d294);
    loc_30 = (uintptr_t)(&g_1035d294);
    goto L_100b0e45;
L_100b0e65:;
    l_30.f_0 = (uintptr_t)(&g_1035d294);
    *out_eax = (uintptr_t)((struct o_100b0a00_v10 *)eax);
    *out_edx = edx;
    t28 = (uint32_t)(XI_AT(-52) CTkMenuMng_IsDrawWindow((void *)(&g_10621838), (uintptr_t)(&g_1035d294), (*out_edi), (*out_edx), (*out_esi), out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    t29 = (*out_ecx);
    t30 = (*out_edx);
    if (((uint8_t)t28) == 0u)
    {
        eax = t28;
        edx = t30;
        edi = 0u;
    }
    else
    {
        ecx = t29;
        edx = t30;
        if (g_10578180 == 0)
        {
            eax = (uintptr_t)g_10578180;
            edi = 0u;
        }
        else
        {
            eax = (uintptr_t)g_10578180;
            *out_edx = edx;
            d31 = (double)((struct o_100b0a00_v289 *)eax)->f_18;
            xi_fpush(pnx_st, pnx_top, d31);
            t32 = free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, out_edx);
            t33 = (uint32_t)(*out_edx);
            eax = t32;
            edx = t33;
            edi = t32;
        }
    }
    l_30.f_0 = edi;
    l_34.f_0 = 2u;
    {
        pnx_callee_eax = (*out_eax);
        *out_ecx = (uintptr_t)self;
        ((XI_AT(-56) XiEvent_setwork(2u, edi, (*out_esi), &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    }
    self->f_256 = (uint16_t)((uint16_t)(self->f_256 + 4u));
    self->f_25a = (uint8_t)1u;
    *out_ebx = l_24.f_0;
    *out_esi = l_28.f_0;
    *out_edi = l_2c.f_0;
    return;
L_100b0ead:;
    g_1047bc8c = 1u;
    self->f_256 = (uint16_t)((uint16_t)(self->f_256 + 2u));
    self->f_25a = (uint8_t)1u;
    return;
L_100b0ecd:;
    g_1047bc8c = 0u;
    self->f_256 = (uint16_t)((uint16_t)(self->f_256 + 2u));
    self->f_25a = (uint8_t)1u;
    return;
L_100b0eed:;
    if (g_1066443c != 0)
    {
        eax = (uintptr_t)g_1066443c;
        l_30.f_0 = 4u;
        *out_eax = eax;
        *out_edx = edx;
        {
            pnx_callee_eax = (*out_eax);
            *out_ecx = (uintptr_t)self;
            t24 = ((XI_AT(-52) XiEvent_getwork(4u, (*out_esi), &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
        }
        t25 = (*out_edx);
        l_30.f_0 = t24;
        l_34.f_0 = 2u;
        *out_edx = t25;
        {
            pnx_callee_eax = (*out_eax);
            *out_ecx = (uintptr_t)self;
            t26 = ((XI_AT(-56) XiEvent_getwork(2u, (*out_esi), &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
        }
        t27 = (*out_edx);
        l_34.f_0 = t26;
        {
            pnx_callee_eax = t26;
            ((XI_AT(-56) XiEvent_open_list_menu(0u, (struct o_10209430_1 *)g_1066443c, t26, l_30.f_0, reg_ebp, (*out_ebx), (*out_edi), (*out_edx), (*out_esi), in_zf, (struct o_10209430_1 *)(*out_esi), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi)), pnx_callee_eax);
        }
    }
    self->f_256 = (uint16_t)((uint16_t)(self->f_256 + 6u));
    self->f_25a = (uint8_t)1u;
    return;
L_100b0f2b:;
    if (g_1066443c != 0)
    {
        ecx = (uintptr_t)g_1066443c;
        ((XI_AT(-48) XiEvent_close_list_menu_and_free((struct o_102094d0_0 *)ecx, (*out_edx), &pnx_callee_eax, out_ecx, out_edx)), (uint32_t)pnx_callee_eax);
    }
    self->f_256 = (uint16_t)((uint16_t)(self->f_256 + 6u));
    self->f_25a = (uint8_t)1u;
    return;
L_100b0f50:;
    if (g_10664440 != 0)
    {
        eax = (uintptr_t)g_10664440;
        l_30.f_0 = 4u;
        *out_eax = eax;
        *out_edx = edx;
        {
            pnx_callee_eax = (*out_eax);
            *out_ecx = (uintptr_t)self;
            t20 = ((XI_AT(-52) XiEvent_getwork(4u, (*out_esi), &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
        }
        t21 = (*out_edx);
        l_30.f_0 = t20;
        l_34.f_0 = 2u;
        *out_edx = t21;
        {
            pnx_callee_eax = (*out_eax);
            *out_ecx = (uintptr_t)self;
            t22 = ((XI_AT(-56) XiEvent_getwork(2u, (*out_esi), &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
        }
        t23 = (*out_edx);
        l_34.f_0 = t22;
        {
            l_30.f_0 = l_30.f_0;
            (XI_AT(-56) YkWndSearchMenuZone_OpenWindow((struct o_101479c0_0 *)g_10664440, t22, t22, (*out_ebx), (*out_edi), (*out_esi), in_zf, out_edx));
        }
    }
    self->f_256 = (uint16_t)((uint16_t)(self->f_256 + 6u));
    self->f_25a = (uint8_t)1u;
    return;
L_100b0f8e:;
    if (g_10664440 != 0)
    {
        ecx = (uintptr_t)g_10664440;
        (XI_AT(-48) YkWndSearchMenuZone_YkWndSearchMenuZone_DestroyMenu((*out_eax), out_edx));
    }
    self->f_256 = (uint16_t)((uint16_t)(self->f_256 + 6u));
    self->f_25a = (uint8_t)1u;
    return;
L_100b0fb3:;
    l_30.f_0 = 2u;
    *out_eax = (uintptr_t)((struct o_100b0a00_v10 *)eax);
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        *out_ecx = (uintptr_t)self;
        t3 = ((XI_AT(-52) XiEvent_getwork(2u, (*out_esi), &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    }
    t4 = (*out_edx);
    *(uint32_t *)&l_20 = (uint32_t)t3;
    l_30.f_0 = 4u;
    d5 = (double)((float)xi_fr(pnx_fcw, ((double)((int32_t)t3)) * ((double)g_1032a22c)));
    l_14.f_0 = (float)((float)d5);
    *out_edx = t4;
    {
        pnx_callee_eax = (*out_eax);
        *out_ecx = (uintptr_t)self;
        t6 = ((XI_AT(-52) XiEvent_getwork(4u, (*out_esi), &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    }
    t7 = (*out_edx);
    *(uint32_t *)&l_20 = (uint32_t)t6;
    l_30.f_0 = 6u;
    d8 = (double)((float)xi_fr(pnx_fcw, ((double)((int32_t)t6)) * ((double)g_1032a22c)));
    l_18.f_0 = (float)((float)d8);
    *out_edx = t7;
    {
        pnx_callee_eax = (*out_eax);
        *out_ecx = (uintptr_t)self;
        t9 = ((XI_AT(-52) XiEvent_getwork(6u, (*out_esi), &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    }
    t10 = (*out_edx);
    *(uint32_t *)&l_20 = (uint32_t)t9;
    l_30.f_0 = 8u;
    d11 = (double)((float)xi_fr(pnx_fcw, ((double)((int32_t)t9)) * ((double)g_1032a22c)));
    l_1c = (float)((float)d11);
    *out_edx = t10;
    {
        pnx_callee_eax = (*out_eax);
        *out_ecx = (uintptr_t)self;
        t12 = ((XI_AT(-52) XiEvent_getwork(8u, (*out_esi), &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    }
    t13 = (*out_edx);
    *(uint32_t *)&l_20 = (uint32_t)t12;
    l_30.f_0 = 0xau;
    d14 = (double)((float)xi_fr(pnx_fcw, ((double)((int32_t)t12)) * ((double)g_1032a22c)));
    l_20 = (float)((float)d14);
    {
        pnx_callee_eax = (*out_eax);
        *out_ecx = (uintptr_t)self;
        t15 = ((XI_AT(-52) XiEvent_getwork(0xau, (*out_esi), &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    }
    if (g_10663888 != 0)
    {
        eax = t15;
        ecx = g_10663888;
        l_30.f_0 = eax;
        t16 = *(uint32_t *)&l_20;
        l_34.f_0 = t16;
        t17 = *(uint32_t *)&l_1c;
        l_38.f_0 = t17;
        t18 = *(uint32_t *)&l_18.f_0;
        l_3c.f_0 = t18;
        t19 = *(uint32_t *)&l_14.f_0;
        l_40.f_0 = t19;
        YkWndMapMain_fn_101fb070((struct o_101fb070_0 *)ecx, t16, eax, t19, t18, t17, 0u, xi_as_f32((uint32_t)t16), pnx_st, pnx_top, pnx_fcw, out_edx);
    }
    self->f_256 = (uint16_t)((uint16_t)(self->f_256 + 0xcu));
    self->f_25a = (uint8_t)1u;
    *out_ebx = l_24.f_0;
    *out_esi = l_28.f_0;
    *out_edi = l_2c.f_0;
    return;
L_100b1062:;
    if (g_10663888 == 0)
    {
        goto L_100b1077;
    }
    eax = g_10663888;
    if (((struct o_1007d2c0_v32 *)eax)->a_0[0].f_8_4 != 0)
    {
        goto L_100b1081;
    }
L_100b1077:;
    self->f_256 = (uint16_t)((uint16_t)((uint32_t)edx + 2u));
L_100b1081:;
    self->f_25a = (uint8_t)1u;
    *out_ebx = in_ebx;
    return;
}

#undef free_ftol_10311c6c
#undef l_10
#undef l_14
#undef l_18
#undef l_1c
#undef l_20
#undef l_24
#undef l_28
#undef l_2c
#undef l_30
#undef l_34
#undef l_38
#undef l_3c
#undef l_4
#undef l_40
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiEvent_CodeMultiB4(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16) (XI_SP(a7) XiEvent_CodeMultiB4((struct o_100b0a00_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (a6), (a8), (a9), (a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16)))
