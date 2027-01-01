/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101f6c70 */
#define XI_TYPED
#include "menu_roomlist_fn_101f6c70_101f6c70.h"
#include "CTkMoneyCtrl_fn_10037b90_10037b90.h"
#include "CTkMouse_fn_10037b30_10037b30.h"
#include "YkWndList_GetCurPos_101f7100.h"
#include "YkWndList_YkWndList_PrintHelp_101f6720.h"
#include "YmSePlayBeep_10037c50.h"
#include "menu_roomlist_fn_101f66b0_101f66b0.h"

/* not converted yet: CTkMenuCtrlData_SetCursol */
#ifdef XI_JUDGE32
#include "CTkMenuCtrlData_SetCursol_10118db0.h"
#ifdef XI_STACK
#define CTkMenuCtrlData_SetCursol(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a19, a20, a21, a22, a23, a24, a25, a26, a27, a28) ((uintptr_t)(uint32_t)(CTkMenuCtrlData_SetCursol)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(a12), (uint32_t)(uintptr_t)(a13), (uint32_t)(uintptr_t)(a14), (uint32_t)(uintptr_t)(a15), (uint32_t)(uintptr_t)(a16), (uint32_t)(uintptr_t)(a17), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t)(uintptr_t)(a19), (uint32_t)(uintptr_t)(a20), (a21), (a22), (a23), (uint32_t *)(uintptr_t)(a24), (uint32_t *)(uintptr_t)(a25), (uint32_t *)(uintptr_t)(a26), (uint32_t *)(uintptr_t)(a27), (uint32_t *)(uintptr_t)(a28)))
#else
#define CTkMenuCtrlData_SetCursol(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a19, a20, a21, a22, a23, a24, a25, a26, a27, a28) ((uintptr_t)(uint32_t)(CTkMenuCtrlData_SetCursol)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(a12), (uint32_t)(uintptr_t)(a13), (uint32_t)(uintptr_t)(a14), (uint32_t)(uintptr_t)(a15), (uint32_t)(uintptr_t)(a16), (uint32_t)(uintptr_t)(a17), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t)(uintptr_t)(a19), (uint32_t)(uintptr_t)(a20), (a21), (a22), (a23), (uint32_t *)(uintptr_t)(a24), (uint32_t *)(uintptr_t)(a25), (uint32_t *)(uintptr_t)(a26), (uint32_t *)(uintptr_t)(a27), (uint32_t *)(uintptr_t)(a28)))
#endif
#else
extern uintptr_t CTkMenuCtrlData_SetCursol(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, double *, unsigned *, uint32_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define CTkMenuCtrlData_SetCursol(sp, ...) (CTkMenuCtrlData_SetCursol)(__VA_ARGS__)
#endif
/* not converted yet: CTkInputCtrl_fn_10123a70 */
#ifdef XI_JUDGE32
#include "CTkInputCtrl_fn_10123a70_10123a70.h"
#ifdef XI_STACK
#define CTkInputCtrl_fn_10123a70(sp, a0, a1, a2, a3, a5, a6, a7, a8, a9) ((uintptr_t)(uint32_t)(CTkInputCtrl_fn_10123a70)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9)))
#else
#define CTkInputCtrl_fn_10123a70(sp, a0, a1, a2, a3, a5, a6, a7, a8, a9) ((uintptr_t)(uint32_t)(CTkInputCtrl_fn_10123a70)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9)))
#endif
#else
extern uintptr_t CTkInputCtrl_fn_10123a70(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *);
#define CTkInputCtrl_fn_10123a70(sp, ...) (CTkInputCtrl_fn_10123a70)(__VA_ARGS__)
#endif
void menu_roomlist_fn_101f6c70(struct o_101f6c70_0 *self, uintptr_t arg2, uintptr_t in_df, uint32_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t in_fswx, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uintptr_t in_zf, uintptr_t arg_0x4, uintptr_t *out_eax, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_1c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-28)))
#define l_c (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_100013c0_t3 l_1c;
    struct o_10010020_4 l_c;
    struct o_100013c0_t3 l_8;
    struct o_10010020_4 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebp = in_ebp;
    uintptr_t reg_edi = in_edi;
    uintptr_t reg_esi = in_esi;
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
    uintptr_t eax;
    uintptr_t ebp;
    uintptr_t ebx;
    uintptr_t ecx;
    uint32_t edi;
    uintptr_t edx;
    uint32_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uintptr_t t15;
    uintptr_t t16;
    uintptr_t t17;
    uintptr_t t18;
    uint32_t t19;
    uintptr_t t2;
    uint32_t t20;
    uint32_t t21;
    uint32_t t22;
    uint32_t t23;
    uint32_t t24;
    uint32_t t25;
    uint32_t t26;
    uint32_t t27;
    uintptr_t t28;
    uintptr_t t29;
    uint32_t t3;
    uint32_t t30;
    uint32_t t31;
    uint32_t t32;
    uintptr_t t33;
    uintptr_t t34;
    uint32_t t35;
    uintptr_t t36;
    uintptr_t t37;
    uint32_t t38;
    uint32_t t39;
    uintptr_t t4;
    uintptr_t t40;
    uintptr_t t41;
    uintptr_t t42;
    uintptr_t t43;
    uintptr_t t44;
    uintptr_t t45;
    uintptr_t t46;
    uintptr_t t47;
    uintptr_t t48;
    uintptr_t t49;
    uintptr_t t5;
    uintptr_t t50;
    uintptr_t t51;
    uint32_t t52;
    uint32_t t53;
    uintptr_t t54;
    uintptr_t t55;
    uint32_t t56;
    uint32_t t57;
    uintptr_t t58;
    uintptr_t t59;
    uint32_t t6;
    uintptr_t t60;
    uintptr_t t61;
    uint32_t t62;
    uintptr_t t63;
    uint32_t t64;
    uintptr_t t65;
    uintptr_t t66;
    uintptr_t t67;
    uintptr_t t68;
    uintptr_t t69;
    uintptr_t t7;
    uintptr_t t70;
    uintptr_t t71;
    uint32_t t72;
    uintptr_t t73;
    uintptr_t t74;
    uintptr_t t75;
    uintptr_t t76;
    uintptr_t t77;
    uintptr_t t78;
    uintptr_t t79;
    uintptr_t t8;
    uintptr_t t80;
    uintptr_t t81;
    uintptr_t t9;
    t1 = (uint32_t)((int16_t)arg_0x4);
    t2 = arg_0x4;
    arg_0x4 = t1;
    if ((t1 - 1u) > 0x1au)
    {
        eax = t1 - 1u;
        edx = in_edx;
        ebx = (uint32_t)in_ebx & 0xffffff00u;
        ebp = t2;
        goto L_101f6f2d;
    }
    eax = t1 - 1u;
    ebp = t2;
    switch ((uint32_t)eax)
    {
        case 0:
            goto L_101f6d9b;
        case 1:
            goto L_101f6cd8;
        case 2:
            ecx = 2u;
            goto L_101f6e5e;
        case 3:
            ecx = 3u;
            goto L_101f6d27;
        case 8:
            goto L_101f6c9b;
        case 21:
            ecx = 5u;
            goto L_101f6d06;
        case 22:
            ecx = 6u;
            goto L_101f6e2c;
        case 23:
            ecx = 7u;
            edx = in_edx;
            goto L_101f6d5e;
        case 24:
            ecx = 8u;
            edx = in_edx;
            goto L_101f6e95;
        case 26:
            goto L_101f6ef7;
        case 4:
            ;
        case 5:
            ;
        case 6:
            ;
        case 7:
            ;
        case 9:
            ;
        case 10:
            ;
        case 11:
            ;
        case 12:
            ;
        case 13:
            ;
        case 14:
            ;
        case 15:
            ;
        case 16:
            ;
        case 17:
            ;
        case 18:
            ;
        case 19:
            ;
        case 20:
            ;
        case 25:
            edx = in_edx;
            ebx = (uint32_t)in_ebx & 0xffffff00u;
            goto L_101f6f2d;
        default:
            XI_TRAP(0u, "switch");
    }
    return;
L_101f6c9b:;
    if (((int16_t)((struct o_100088f0_v38 *)(*((uintptr_t *)&g_104e1958.a_0[0].p_3f4)))->f_52) <= 0)
    {
        eax = ((uint32_t)eax & 0xffff0000u) | ((struct o_100088f0_v38 *)(*((uintptr_t *)&g_104e1958.a_0[0].p_3f4)))->f_52;
        ecx = *((uintptr_t *)&g_104e1958.a_0[0].p_3f4);
        goto L_101f6ccf;
    }
    eax = ((uint32_t)eax & 0xffff0000u) | ((struct o_100088f0_v38 *)(*((uintptr_t *)&g_104e1958.a_0[0].p_3f4)))->f_52;
    ecx = *((uintptr_t *)&g_104e1958.a_0[0].p_3f4);
    if (((int16_t)eax) > ((int16_t)self->f_20))
    {
        goto L_101f6ccf;
    }
    if (((struct o_100088f0_v38 *)ecx)->f_4e == 0u)
    {
        edx = ((uint32_t)in_edx & 0xffffff00u) | ((struct o_100088f0_v38 *)ecx)->f_4e;
        goto L_101f6f2b;
    }
    edx = ((uint32_t)in_edx & 0xffffff00u) | ((struct o_100088f0_v38 *)ecx)->f_4e;
    if (self->f_24 == ((uint16_t)eax))
    {
        goto L_101f6f2b;
    }
L_101f6cc5:;
    *out_eax = (uint32_t)eax;
    t61 = (XI_AT(-16) CTkMouse_fn_10037b30((void *)ecx, (*out_edx), reg_esi, pnx_callee_st, &pnx_callee_top, 0x27fu, out_ecx, out_edx));
    eax = t61;
L_101f6f20:;
    t62 = ((struct o_101f6c70_v229 *)self->f_8)->f_4c;
    t63 = self->f_8;
    self->f_24 = (uint16_t)((uint16_t)t62);
    eax = ((uint32_t)eax & 0xffff0000u) | t62;
    edx = t63;
L_101f6f2b:;
    ebx = ((uint32_t)in_ebx & 0xffffff00u) | 1u;
L_101f6f2d:;
    *out_eax = eax;
    *out_edx = edx;
    t64 = self->f_20;
    t65 = YkWndList_GetCurPos((struct o_101f7100_0 *)self, (*out_eax), (uintptr_t)self, (*out_edx), out_ecx);
    t66 = (*out_edx);
    if (((int32_t)t65) >= ((int16_t)t64))
    {
        eax = t65;
        edx = t66;
        edi = ((uint32_t)in_edi & 0xffff0000u) | t64;
        t67 = (edi & 0xffff0000u) | ((uint16_t)(((uint16_t)edi) - self->f_1e));
        *out_ebx = ebx;
        t68 = CTkMenuCtrlData_SetCursol(-28, 0x0u, self->f_8, 0u, 0u, in_df, eax, reg_ebp, (*out_ebx), reg_edi, (*out_edx), reg_esi, in_fswx, in_of, in_pf, in_sf, in_zf, reg_edi, reg_esi, t67, 0u, pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi);
        self->f_24 = (uint16_t)((struct o_101f6c70_v229 *)self->f_8)->f_4c;
        ebx = ((uint32_t)ebx & 0xffffff00u) | 1u;
    }
    *out_eax = arg2;
    *out_edx = self->f_0;
    t69 = self->f_0;
    t70 = XI_CALL_AT(-16, (uintptr_t)((struct o_101f6c70_v76 *)t69)->f_58, 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 2u, (uintptr_t)ebp, (uintptr_t)arg2);
    t71 = (*out_edx);
    if (self->f_8 != 0)
    {
        eax = t70;
        edx = t71;
        if (((uint32_t)arg_0x4) == 5u)
        {
            if (((uint8_t)eax) == 0u)
            {
                *out_eax = eax;
                *out_edx = edx;
                t72 = (uint32_t)YkWndList_GetCurPos((struct o_101f7100_0 *)self, (*out_eax), (uintptr_t)self, (*out_edx), out_ecx);
                t73 = (*out_edx);
                if (self->f_38 == 0)
                {
                    eax = t72;
                    edx = t73;
                }
                else
                {
                    eax = t72;
                    ecx = self->f_38;
                    edx = t73;
                    if (self->f_20 != 0u)
                    {
                        ecx = ((uint32_t)ecx & 0xffff0000u) | self->f_20;
                        if (((int32_t)((uint32_t)eax)) >= 0)
                        {
                            if (((int32_t)((uint32_t)eax)) < ((int16_t)((uint32_t)ecx)))
                            {
                                *out_eax = (uint32_t)eax;
                                *out_edx = self->f_0;
                                t74 = self->f_0;
                                t75 = XI_CALL_AT(-12, (uintptr_t)((struct o_101f6c70_v76 *)t74)->f_5c, 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 1u, (uintptr_t)((uint32_t)eax));
                                t76 = (*out_ecx);
                                t77 = (*out_edx);
                                if (((uint8_t)t75) == 0u)
                                {
                                    eax = t75;
                                    ecx = t76;
                                    edx = t77;
                                    *out_eax = eax;
                                    *out_edx = edx;
                                    t80 = (XI_AT(-16) YmSePlayBeep((void **)ecx, (*out_edx), reg_esi, pnx_callee_st, &pnx_callee_top, 0x27fu, out_ecx, out_edx));
                                    t81 = (*out_edx);
                                    eax = t80;
                                    edx = t81;
                                }
                                else
                                {
                                    eax = t75;
                                    ecx = t76;
                                    edx = t77;
                                    *out_eax = eax;
                                    *out_edx = edx;
                                    t78 = (XI_AT(-16) CTkMoneyCtrl_fn_10037b90((void **)ecx, (*out_edx), reg_esi, pnx_callee_st, &pnx_callee_top, 0x27fu, out_ecx, out_edx));
                                    t79 = (*out_edx);
                                    eax = t78;
                                    edx = t79;
                                }
                            }
                        }
                    }
                }
            }
        }
        if (((uint8_t)ebx) != 0u)
        {
            {
                pnx_callee_eax = (*out_eax);
                (XI_AT(-20) YkWndList_YkWndList_PrintHelp(0u, (struct o_101f6720_1 *)self, 0u, (*out_edx), reg_esi, (struct o_101f6720_1 *)reg_esi, &pnx_callee_eax, out_edx, &pnx_callee_esi));
            }
        }
    }
    *out_ebx = in_ebx;
    return;
L_101f6ccf:;
    ((struct o_1013e880_v231 *)ecx)->f_4c = (uint8_t)0u;
    edx = in_edx;
    goto L_101f6f2b;
L_101f6cd8:;
    if (((struct o_101f6c70_v229 *)self->f_8)->f_4c != 1u)
    {
        eax = 1u;
        ecx = self->f_8;
        edx = in_edx;
        goto L_101f6cc5;
    }
    ecx = self->f_8;
    if (self->f_24 != 1u)
    {
        eax = 1u;
        edx = in_edx;
        goto L_101f6cc5;
    }
    self->f_1e = (uint16_t)((uint16_t)(self->f_1e - 1u));
    if (((int16_t)self->f_1e) >= 0)
    {
        eax = 1u;
        goto L_101f6f14;
    }
    self->f_1e = (uint16_t)0u;
    eax = 1u;
    edx = in_edx;
L_101f6f19:;
    t60 = menu_roomlist_fn_101f66b0((struct o_101f66b0_0 *)self, eax, reg_edi, edx, out_edx);
    eax = t60;
    goto L_101f6f20;
L_101f6d06:;
    self->f_1e = (uint16_t)((uint16_t)(self->f_1e - 1u));
    if (((int16_t)self->f_1e) >= 0)
    {
        goto L_101f6e4d;
    }
    self->f_1e = (uint16_t)0u;
    t52 = (uint32_t)menu_roomlist_fn_101f66b0((struct o_101f66b0_0 *)self, eax, reg_edi, in_edx, out_edx);
    t53 = (uint32_t)(*out_edx);
    eax = t52;
    edx = t53;
    goto L_101f6f2b;
L_101f6d27:;
    if (self->f_47 != 0u)
    {
        goto L_101f6d49;
    }
    eax = ((uint32_t)eax & 0xffffff00u) | self->f_47;
    *out_ebx = (uint32_t)in_ebx & 0xffffff00u;
    *out_edx = in_edx;
    {
        l_1c.f_0 = 0x3eu;
        l_c.f_0 = in_esi;
        l_8.f_0 = in_ebp;
        l_4.f_0 = in_ebx;
        t39 = ((uint32_t)CTkInputCtrl_fn_10123a70(-32, 4u, eax, (*out_ebx), (*out_edx), 0xa8u, 0xffffffffu, &pnx_callee_eax, out_ecx, out_edx));
    }
    t40 = (*out_edx);
    if (((uint8_t)t39) == 0u)
    {
        eax = t39;
        edx = t40;
        ebx = (uint32_t)in_ebx & 0xffffff00u;
        goto L_101f6f2d;
    }
L_101f6d49:;
    *out_eax = arg2;
    *out_edx = self->f_0;
    t41 = self->f_0;
    t42 = XI_CALL_AT(-12, (uintptr_t)((struct o_101f6c70_v76 *)t41)->f_6c, 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 2u, (uintptr_t)ebp, (uintptr_t)arg2);
    t43 = (*out_ecx);
    t44 = (*out_edx);
    if (((uint8_t)t42) != 0u)
    {
        eax = t42;
        edx = t44;
        ebx = (uint32_t)in_ebx & 0xffffff00u;
        goto L_101f6f2d;
    }
    eax = t42;
    ecx = t43;
    edx = t44;
L_101f6d5e:;
    if (self->f_1e != 0u)
    {
        goto L_101f6d78;
    }
    if (self->f_24 == 1u)
    {
        goto L_101f6d7d;
    }
    *out_ebx = (uint32_t)in_ebx & 0xffffff00u;
    *out_edx = edx;
    t45 = self->f_8;
    t46 = CTkMenuCtrlData_SetCursol(-24, 0x0u, t45, 0u, 0u, in_df, eax, reg_ebp, (*out_ebx), reg_edi, (*out_edx), reg_esi, in_fswx, in_of, in_pf, in_sf, in_zf, reg_edi, reg_esi, 1u, 0u, pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi);
    t47 = (*out_ecx);
    t48 = (*out_edx);
    eax = t46;
    ecx = t47;
    edx = t48;
L_101f6d78:;
    *out_eax = eax;
    *out_edx = edx;
    t49 = (XI_AT(-16) CTkMouse_fn_10037b30((void *)ecx, (*out_edx), reg_esi, pnx_callee_st, &pnx_callee_top, 0x27fu, out_ecx, out_edx));
    t50 = (*out_ecx);
    t51 = (*out_edx);
    eax = t49;
    ecx = t50;
    edx = t51;
L_101f6d7d:;
    self->f_1e = (uint16_t)((uint16_t)(self->f_1e - self->f_18));
    if (((int16_t)self->f_1e) < 0)
    {
        self->f_1e = (uint16_t)0u;
    }
    goto L_101f6f19;
L_101f6d9b:;
    if (((struct o_101f6c70_v229 *)self->f_8)->f_4c != self->f_18)
    {
        eax = ((uint32_t)eax & 0xffff0000u) | ((struct o_101f6c70_v229 *)self->f_8)->f_4c;
        ecx = self->f_8;
        goto L_101f6df6;
    }
    eax = ((uint32_t)eax & 0xffff0000u) | ((struct o_101f6c70_v229 *)self->f_8)->f_4c;
    ecx = self->f_8;
    if (self->f_24 != ((uint16_t)eax))
    {
        goto L_101f6df6;
    }
    self->f_1e = (uint16_t)((uint16_t)(self->f_1e + 1u));
    if (((int16_t)self->f_1e) <= ((int16_t)self->f_22))
    {
        eax = ((uint32_t)eax & 0xffff0000u) | self->f_22;
        ecx = ((uint32_t)ecx & 0xffff0000u) | self->f_1e;
        *out_eax = (uint32_t)eax;
        *out_edx = in_edx;
        t28 = (XI_AT(-16) CTkMouse_fn_10037b30((void *)ecx, (*out_edx), reg_esi, pnx_callee_st, &pnx_callee_top, 0x27fu, out_ecx, out_edx));
        t29 = (*out_edx);
        t30 = (uint32_t)menu_roomlist_fn_101f66b0((struct o_101f66b0_0 *)self, t28, reg_edi, t29, out_edx);
        t31 = (uint32_t)(*out_edx);
        t32 = ((struct o_101f6c70_v229 *)self->f_8)->f_4c;
        self->f_24 = (uint16_t)((uint16_t)t32);
        eax = t30;
        edx = (t31 & 0xffff0000u) | t32;
    }
    else
    {
        eax = ((uint32_t)eax & 0xffff0000u) | self->f_22;
        self->f_1e = (uint16_t)((uint16_t)eax);
        t25 = (uint32_t)menu_roomlist_fn_101f66b0((struct o_101f66b0_0 *)self, eax, reg_edi, in_edx, out_edx);
        t26 = (uint32_t)(*out_edx);
        t27 = ((struct o_101f6c70_v229 *)self->f_8)->f_4c;
        self->f_24 = (uint16_t)((uint16_t)t27);
        eax = t25;
        edx = (t26 & 0xffff0000u) | t27;
    }
    goto L_101f6f2b;
L_101f6df6:;
    if (((int16_t)eax) <= ((int16_t)self->f_20))
    {
        edx = ((uint32_t)in_edx & 0xffff0000u) | self->f_20;
        *out_eax = eax;
        *out_edx = edx;
        t36 = (XI_AT(-16) CTkMouse_fn_10037b30((void *)ecx, (*out_edx), reg_esi, pnx_callee_st, &pnx_callee_top, 0x27fu, out_ecx, out_edx));
        t37 = (*out_edx);
        t38 = ((struct o_101f6c70_v229 *)self->f_8)->f_4c;
        self->f_24 = (uint16_t)((uint16_t)t38);
        eax = t36;
        edx = ((uint32_t)t37 & 0xffff0000u) | t38;
    }
    else
    {
        edx = ((uint32_t)in_edx & 0xffff0000u) | self->f_20;
        *out_ebx = (uint32_t)in_ebx & 0xffffff00u;
        *out_edx = edx;
        t33 = CTkMenuCtrlData_SetCursol(-24, 0x0u, ecx, 0u, 0u, in_df, eax, reg_ebp, (*out_ebx), reg_edi, (*out_edx), reg_esi, in_fswx, in_of, in_pf, in_sf, in_zf, reg_edi, reg_esi, edx, 0u, pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi);
        t34 = (*out_edx);
        t35 = ((struct o_101f6c70_v229 *)self->f_8)->f_4c;
        self->f_24 = (uint16_t)((uint16_t)t35);
        eax = t33;
        edx = ((uint32_t)t34 & 0xffff0000u) | t35;
    }
    goto L_101f6f2b;
L_101f6e2c:;
    self->f_1e = (uint16_t)((uint16_t)(self->f_1e + 1u));
    if (((int16_t)self->f_1e) <= ((int16_t)self->f_22))
    {
        eax = ((uint32_t)eax & 0xffff0000u) | self->f_22;
        ecx = (((uint32_t)ecx) & 0xffff0000u) | self->f_1e;
        goto L_101f6e4d;
    }
    eax = ((uint32_t)eax & 0xffff0000u) | self->f_22;
    self->f_1e = (uint16_t)((uint16_t)eax);
    t23 = (uint32_t)menu_roomlist_fn_101f66b0((struct o_101f66b0_0 *)self, eax, reg_edi, in_edx, out_edx);
    t24 = (uint32_t)(*out_edx);
    eax = t23;
    edx = t24;
    goto L_101f6f2b;
L_101f6e4d:;
    *out_eax = eax;
    *out_edx = in_edx;
    t54 = (XI_AT(-16) CTkMouse_fn_10037b30((void *)ecx, (*out_edx), reg_esi, pnx_callee_st, &pnx_callee_top, 0x27fu, out_ecx, out_edx));
    t55 = (*out_edx);
    t56 = (uint32_t)menu_roomlist_fn_101f66b0((struct o_101f66b0_0 *)self, t54, reg_edi, t55, out_edx);
    t57 = (uint32_t)(*out_edx);
    eax = t56;
    edx = t57;
    goto L_101f6f2b;
L_101f6e5e:;
    if (self->f_47 != 0u)
    {
        edx = in_edx;
        goto L_101f6e80;
    }
    eax = ((uint32_t)eax & 0xffffff00u) | self->f_47;
    *out_ebx = (uint32_t)in_ebx & 0xffffff00u;
    *out_edx = in_edx;
    {
        l_1c.f_0 = 0x3eu;
        l_c.f_0 = in_esi;
        l_8.f_0 = in_ebp;
        l_4.f_0 = in_ebx;
        t6 = ((uint32_t)CTkInputCtrl_fn_10123a70(-32, 4u, eax, (*out_ebx), (*out_edx), 0xa8u, 0xffffffffu, &pnx_callee_eax, out_ecx, out_edx));
    }
    t7 = (*out_edx);
    if (((uint8_t)t6) == 0u)
    {
        eax = t6;
        edx = t7;
        ebx = (uint32_t)in_ebx & 0xffffff00u;
        goto L_101f6f2d;
    }
    edx = t7;
L_101f6e80:;
    *out_eax = self->f_0;
    *out_edx = edx;
    t8 = self->f_0;
    t9 = XI_CALL_AT(-12, (uintptr_t)((struct o_101f6c70_v76 *)t8)->f_6c, 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 2u, (uintptr_t)ebp, (uintptr_t)arg2);
    t10 = (*out_ecx);
    t11 = (*out_edx);
    if (((uint8_t)t9) != 0u)
    {
        eax = t9;
        edx = t11;
        ebx = (uint32_t)in_ebx & 0xffffff00u;
        goto L_101f6f2d;
    }
    eax = t9;
    ecx = t10;
    edx = t11;
L_101f6e95:;
    if (self->f_1e != self->f_22)
    {
        edx = ((uint32_t)edx & 0xffff0000u) | self->f_1e;
        goto L_101f6ec5;
    }
    edx = ((uint32_t)edx & 0xffff0000u) | self->f_1e;
    if (((int16_t)self->f_20) <= 0)
    {
        eax = ((uint32_t)eax & 0xffff0000u) | self->f_20;
        goto L_101f6eca;
    }
    eax = ((uint32_t)eax & 0xffff0000u) | self->f_20;
    if (self->f_24 == ((uint16_t)eax))
    {
        ecx = ((uint32_t)ecx & 0xffff0000u) | self->f_24;
        goto L_101f6eca;
    }
    ecx = ((uint32_t)ecx & 0xffff0000u) | self->f_24;
    if (((uint16_t)((uint32_t)ecx)) == self->f_18)
    {
        eax = ((uint32_t)eax & 0xffff0000u) | self->f_18;
        goto L_101f6eca;
    }
    eax = ((uint32_t)eax & 0xffff0000u) | self->f_18;
    *out_ebx = (uint32_t)in_ebx & 0xffffff00u;
    *out_edx = edx;
    t12 = self->f_8;
    t13 = CTkMenuCtrlData_SetCursol(-24, 0x0u, t12, 0u, 0u, in_df, eax, reg_ebp, (*out_ebx), reg_edi, (*out_edx), reg_esi, in_fswx, in_of, in_pf, in_sf, in_zf, reg_edi, reg_esi, eax, 0u, pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi);
    t14 = (*out_ecx);
    t15 = (*out_edx);
    eax = t13;
    ecx = t14;
    edx = t15;
L_101f6ec5:;
    *out_eax = eax;
    *out_edx = edx;
    t16 = (XI_AT(-16) CTkMouse_fn_10037b30((void *)ecx, (*out_edx), reg_esi, pnx_callee_st, &pnx_callee_top, 0x27fu, out_ecx, out_edx));
    t17 = (*out_ecx);
    t18 = (*out_edx);
    eax = t16;
    ecx = t17;
    edx = t18;
L_101f6eca:;
    t19 = self->f_18;
    self->f_1e = (uint16_t)((uint16_t)(t19 + self->f_1e));
    if (((int16_t)self->f_1e) <= ((int16_t)self->f_22))
    {
        eax = (((uint32_t)eax | t19) & 0xffff0000u) | self->f_22;
    }
    else
    {
        eax = (((uint32_t)eax | t19) & 0xffff0000u) | self->f_22;
        self->f_1e = (uint16_t)((uint16_t)eax);
    }
    t20 = (uint32_t)menu_roomlist_fn_101f66b0((struct o_101f66b0_0 *)self, eax, reg_edi, edx, out_edx);
    t21 = (uint32_t)(*out_edx);
    t22 = ((struct o_101f6c70_v229 *)self->f_8)->f_4c;
    self->f_24 = (uint16_t)((uint16_t)t22);
    eax = t20;
    edx = (t21 & 0xffff0000u) | t22;
    goto L_101f6f2b;
L_101f6ef7:;
    t4 = ((struct o_101f6c70_v229 *)self->f_8)->f_88->f_14;
    t5 = (uintptr_t)((struct o_101f6c70_v229 *)self->f_8)->f_88;
    self->f_1e = (uint16_t)((uint16_t)t4);
    if (((int16_t)t4) >= 0)
    {
        eax = t4;
        ecx = t5;
        goto L_101f6f14;
    }
    eax = t4;
    self->f_1e = (uint16_t)0u;
    edx = in_edx;
    goto L_101f6f19;
L_101f6f14:;
    *out_eax = eax;
    *out_edx = in_edx;
    t58 = (XI_AT(-16) CTkMouse_fn_10037b30((void *)ecx, (*out_edx), reg_esi, pnx_callee_st, &pnx_callee_top, 0x27fu, out_ecx, out_edx));
    t59 = (*out_edx);
    eax = t58;
    edx = t59;
    goto L_101f6f19;
    return;
}

#undef CTkMenuCtrlData_SetCursol
#undef CTkInputCtrl_fn_10123a70
#undef l_1c
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define menu_roomlist_fn_101f6c70(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18) (XI_SP(a13) menu_roomlist_fn_101f6c70((struct o_101f6c70_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (a9), (a10), (a11), (uintptr_t)(uintptr_t)(a12), (uintptr_t)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18)))
