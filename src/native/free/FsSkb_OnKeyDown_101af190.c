/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101af190 */
#define XI_TYPED
#include "FsSkb_OnKeyDown_101af190.h"
#include "CTkInputCtrl_fn_10123a70_10123a70.h"
#include "CTkMenuCtrlData_SetCursol_10118db0.h"
#include "FsSkb__GetCurrentKeyTableData_wrapper_101afbb0.h"
#include "YmSePlayBeep_10037c50.h"

/* not converted yet: FsSkb__onButtonDown */
#ifdef XI_JUDGE32
#include "FsSkb__onButtonDown_101af860.h"
#ifdef XI_STACK
#define FsSkb__onButtonDown(sp, a0, a1, a2, a3, a5, a6, a7, a8, a9, ...) (FsSkb__onButtonDown)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)xi_up(xi_my + (sp), (uint32_t[]){__VA_ARGS__}, sizeof((uint32_t[]){__VA_ARGS__}) / 4), (uint32_t)(uintptr_t)(a5), (uint32_t *)(uintptr_t)(a6), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9))
#else
#define FsSkb__onButtonDown(sp, a0, a1, a2, a3, a5, a6, a7, a8, a9, ...) (FsSkb__onButtonDown)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)((uint32_t[0x2000]){[0x1f01] = __VA_ARGS__} + 0x1f00), (uint32_t)(uintptr_t)(a5), (uint32_t *)(uintptr_t)(a6), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9))
#endif
#else
extern void FsSkb__onButtonDown(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, ...);
#define FsSkb__onButtonDown(sp, ...) (FsSkb__onButtonDown)(__VA_ARGS__)
#endif
uintptr_t FsSkb_OnKeyDown(uint32_t pnx_entry, struct o_101af190_1 *self, uint32_t arg1, uintptr_t arg2, uintptr_t in_df, uint32_t in_eax, uint32_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uint32_t in_esi, uintptr_t in_fswx, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, struct o_101af190_1 *machine_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_14 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-20)))
#define l_c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-12)))
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_100013c0_t3 l_14;
    struct o_100013c0_t3 l_c;
    struct o_100013c0_t3 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebp = in_ebp;
    uintptr_t reg_ebx = in_ebx;
    uintptr_t reg_edi = in_edi;
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uint32_t loc_c;
    uint32_t t1;
    uintptr_t t10;
    uintptr_t t11;
    struct o_101af190_v143 *t12;
    uintptr_t t13;
    uintptr_t t14;
    struct o_101af190_v143 *t15;
    uintptr_t t16;
    uintptr_t t17;
    struct o_101af190_v143 *t18;
    uintptr_t t19;
    struct o_101af190_v143 *t2;
    uintptr_t t20;
    uintptr_t t21;
    struct o_10118980_0 *t22;
    uintptr_t t23;
    uintptr_t t24;
    struct o_101af190_v143 *t25;
    uintptr_t t26;
    uintptr_t t27;
    struct o_101af190_v143 *t28;
    uintptr_t t29;
    uintptr_t t3;
    uintptr_t t30;
    struct o_101af190_v143 *t31;
    uintptr_t t32;
    uintptr_t t33;
    struct o_101af190_v143 *t34;
    uintptr_t t35;
    uintptr_t t36;
    uintptr_t t37;
    uintptr_t t38;
    uintptr_t t39;
    uintptr_t t4;
    uintptr_t t40;
    uintptr_t t41;
    uintptr_t t42;
    uint32_t t43;
    uint32_t t44;
    uintptr_t t45;
    struct o_101af190_v143 *t46;
    uintptr_t t47;
    uintptr_t t48;
    uint32_t t49;
    struct o_101af190_v143 *t5;
    uintptr_t t50;
    struct o_101af190_v143 *t51;
    uintptr_t t52;
    uintptr_t t53;
    struct o_101af190_v143 *t54;
    uintptr_t t55;
    uintptr_t t56;
    struct o_101af190_v143 *t57;
    uintptr_t t58;
    uintptr_t t59;
    uintptr_t t6;
    struct o_101af190_v300 *t60;
    struct o_101af190_v143 *t61;
    uintptr_t t62;
    uintptr_t t63;
    struct o_101af190_v300 *t64;
    struct o_101af190_v143 *t65;
    uintptr_t t66;
    uintptr_t t67;
    struct o_101af190_v300 *t68;
    struct o_101af190_v143 *t69;
    uintptr_t t7;
    uintptr_t t70;
    uintptr_t t71;
    struct o_101af190_v143 *t72;
    uintptr_t t73;
    uintptr_t t74;
    struct o_101af190_v143 *t8;
    uintptr_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            self = machine_esi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_101af19e;
        case 2:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            self = machine_esi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_101af1a9;
        case 3:
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            self = machine_esi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_101af1ba;
        case 4:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            self = machine_esi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_101af1c1;
        case 5:
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_101af1d1;
        case 6:
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_101af1e0;
        case 7:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_101af1ec;
        case 8:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_101af1f9;
        case 9:
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            self = machine_esi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_101af208;
        case 10:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_101af212;
        case 11:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_101af214;
        case 12:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            self = machine_esi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_101af221;
        case 13:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_101af22b;
        case 14:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            self = machine_esi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_101af234;
        case 15:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_101af23d;
        case 16:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_101af24c;
        case 17:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_101af255;
        case 18:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            loc_c = l_c.f_0;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_101af267;
        case 19:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            loc_c = l_c.f_0;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_101af275;
        case 20:
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            self = machine_esi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_101af279;
        case 21:
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_101af292;
        case 22:
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_101af2a1;
        case 23:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_101af2b3;
        case 24:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            self = machine_esi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_101af2c5;
        case 25:
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            loc_c = l_c.f_0;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_101af2df;
        case 26:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            loc_c = l_c.f_0;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_101af2ee;
        case 27:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            loc_c = l_c.f_0;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_101af2fc;
        case 28:
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            loc_c = l_c.f_0;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_101af307;
        case 29:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            loc_c = l_c.f_0;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_101af320;
        case 30:
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            loc_c = l_c.f_0;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_101af339;
        case 31:
            ecx = (*out_ecx);
            edx = (*out_edx);
            loc_c = l_c.f_0;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_101af347;
        case 32:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            loc_c = l_c.f_0;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_101af354;
        case 33:
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            loc_c = l_c.f_0;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_101af361;
        case 34:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_101af383;
        case 35:
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            loc_c = l_c.f_0;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_101af38e;
        case 36:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_101af3b0;
        default:
            break;
    }
    if (self->f_1c == 0)
    {
        eax = in_eax;
        edx = in_edx;
        goto L_101af275;
    }
    ecx = (uintptr_t)self->f_1c;
E_101af19e:;
    if (self->f_14 != 0)
    {
        eax = self->f_14;
        goto L_101af2c5;
    }
E_101af1a9:;
    if ((((uint32_t)((int16_t)arg1)) - 5u) > 0x10u)
    {
        eax = ((uint32_t)((int16_t)arg1)) - 5u;
        edx = in_edx;
        goto L_101af275;
    }
E_101af1ba:;
    switch (((uint32_t)((int16_t)arg1)) - 5u)
    {
        case 0:
            goto L_101af1c1;
        case 1:
            goto L_101af1d1;
        case 12:
            goto L_101af1e0;
        case 16:
            goto L_101af1f9;
        case 7:
            goto L_101af208;
        case 13:
            goto L_101af23d;
        case 2:
            ;
        case 3:
            ;
        case 4:
            ;
        case 8:
            ;
        case 9:
            ;
        case 11:
            ;
        case 15:
            eax = ((uint32_t)((int16_t)arg1)) - 5u;
            edx = in_edx;
            goto L_101af275;
        case 10:
            goto L_101af279;
        case 14:
            goto L_101af292;
        case 5:
            goto L_101af2a1;
        case 6:
            goto L_101af2b3;
        default:
            XI_TRAP(0u, "switch");
    }
    return 0;
L_101af1c1:;
E_101af1c1:;
    *out_eax = arg2;
    *out_edx = in_edx;
    {
        pnx_callee_eax = (*out_eax);
        t37 = (FsSkb__onButtonDown(-12, 0x0u, (uintptr_t)self, (*out_esi), (*out_esi), arg2, &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi, arg2), pnx_callee_eax);
    }
    t38 = (*out_edx);
    *out_esi = in_esi;
    *out_edx = t38;
    return t37;
L_101af1d1:;
E_101af1d1:;
    *out_eax = ((uint32_t)((int16_t)arg1)) - 5u;
    *out_edx = (uintptr_t)((struct o_101af190_v141 *)ecx)->f_0;
    t34 = ((struct o_101af190_v141 *)ecx)->f_0;
    t35 = XI_CALL_AT(-4, (uintptr_t)t34->f_4, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_101af190_v141 *)ecx), (uintptr_t)0u, 3u, (uintptr_t)3u, (uintptr_t)1u, (uintptr_t)0u);
    t36 = (*out_edx);
    *out_esi = in_esi;
    *out_edx = t36;
    return t35;
L_101af1e0:;
E_101af1e0:;
    if (((struct o_101af190_v149 *)ecx)->f_f0ec == 0u)
    {
        eax = ((((uint32_t)((int16_t)arg1)) - 5u) & 0xffffff00u) | ((struct o_101af190_v149 *)ecx)->f_f0ec;
        goto L_101af214;
    }
E_101af1ec:;
    *out_eax = (uintptr_t)((struct o_101af190_v141 *)ecx)->f_0;
    *out_edx = in_edx;
    t28 = ((struct o_101af190_v141 *)ecx)->f_0;
    t29 = XI_CALL_AT(-4, (uintptr_t)t28->f_4, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_101af190_v141 *)ecx), (uintptr_t)0u, 3u, (uintptr_t)5u, (uintptr_t)0x20u, (uintptr_t)0u);
    t30 = (*out_edx);
    *out_esi = in_esi;
    *out_edx = t30;
    return t29;
L_101af1f9:;
E_101af1f9:;
    *out_eax = (uintptr_t)((struct o_101af190_v141 *)ecx)->f_0;
    *out_edx = in_edx;
    t25 = ((struct o_101af190_v141 *)ecx)->f_0;
    t26 = XI_CALL_AT(-4, (uintptr_t)t25->f_4, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_101af190_v141 *)ecx), (uintptr_t)0u, 3u, (uintptr_t)3u, (uintptr_t)0xeu, (uintptr_t)0u);
    t27 = (*out_edx);
    *out_esi = in_esi;
    *out_edx = t27;
    return t26;
L_101af208:;
E_101af208:;
    if (((struct o_101af190_v149 *)ecx)->f_f0ec == 0u)
    {
        goto L_101af221;
    }
    eax = ((((uint32_t)((int16_t)arg1)) - 5u) & 0xffffff00u) | ((struct o_101af190_v149 *)ecx)->f_f0ec;
E_101af212:;
L_101af214:;
E_101af214:;
    *out_eax = eax;
    *out_edx = (uintptr_t)((struct o_101af190_v141 *)ecx)->f_0;
    t31 = ((struct o_101af190_v141 *)ecx)->f_0;
    t32 = XI_CALL_AT(-4, (uintptr_t)t31->f_4, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_101af190_v141 *)ecx), (uintptr_t)0u, 3u, (uintptr_t)3u, (uintptr_t)0x1cu, (uintptr_t)0u);
    t33 = (*out_edx);
    *out_esi = in_esi;
    *out_edx = t33;
    return t32;
L_101af221:;
E_101af221:;
    if (((struct o_10190c70_v749 *)ecx)->f_f10c == 0)
    {
        eax = ((struct o_10190c70_v749 *)ecx)->f_f10c;
        goto L_101af234;
    }
    eax = ((struct o_10190c70_v749 *)ecx)->f_f10c;
    edx = in_edx;
L_101af22b:;
E_101af22b:;
    *out_eax = eax;
    *out_edx = edx;
    t23 = (XI_AT(-8) YmSePlayBeep((void **)ecx, (*out_edx), (*out_esi), pnx_callee_st, &pnx_callee_top, 0x27fu, out_ecx, out_edx));
    t24 = (*out_edx);
    *out_esi = in_esi;
    *out_edx = t24;
    return t23;
L_101af234:;
E_101af234:;
    if (((struct o_101af190_v196 *)ecx)->f_f0f8 != 1u)
    {
        goto L_101af24c;
    }
L_101af23d:;
E_101af23d:;
    *out_eax = (uintptr_t)((struct o_101af190_v141 *)ecx)->f_0;
    *out_edx = in_edx;
    t15 = ((struct o_101af190_v141 *)ecx)->f_0;
    t16 = XI_CALL_AT(-4, (uintptr_t)t15->f_4, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_101af190_v141 *)ecx), (uintptr_t)0u, 3u, (uintptr_t)3u, (uintptr_t)0xfu, (uintptr_t)0u);
    t17 = (*out_edx);
    *out_esi = in_esi;
    *out_edx = t17;
    return t16;
L_101af24c:;
E_101af24c:;
    *out_eax = eax;
    *out_edx = (uintptr_t)((struct o_101af190_v141 *)ecx)->f_0;
    t18 = ((struct o_101af190_v141 *)ecx)->f_0;
    t19 = XI_CALL_AT(-4, (uintptr_t)t18->f_20, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_101af190_v141 *)ecx), (uintptr_t)0u, 0u);
    t20 = (*out_ecx);
    t21 = (*out_edx);
    if (((uint8_t)t19) == 0u)
    {
        eax = t19;
        ecx = t20;
        edx = t21;
        goto L_101af22b;
    }
    ecx = t20;
E_101af255:;
    t22 = self->f_8;
    self->f_14 = 1u;
    self->f_20 = (uint16_t)t22->f_4c;
    eax = (uintptr_t)t22;
L_101af267:;
E_101af267:;
    *out_eax = eax;
    *out_edx = (uintptr_t)self->f_1c->f_0;
    t72 = self->f_1c->f_0;
    t73 = XI_CALL_AT(-4, (uintptr_t)t72->f_4, 0x12u, (uintptr_t)0u, (uintptr_t)self->f_1c, (uintptr_t)0u, 3u, (uintptr_t)3u, (uintptr_t)0x79u, (uintptr_t)0u);
    t74 = (*out_edx);
    eax = t73;
    edx = t74;
L_101af275:;
E_101af275:;
    *out_esi = in_esi;
    *out_edx = edx;
    return eax;
L_101af279:;
E_101af279:;
    *out_edx = in_edx;
    {
        pnx_callee_edi = reg_edi;
        FsSkb__GetCurrentKeyTableData_wrapper((struct o_101aebe0_0 *)self, (*out_eax), (uintptr_t)self, (*out_esi), &pnx_callee_eax, &pnx_callee_edi, &pnx_callee_esi);
    }
    t11 = (*out_edx);
    *out_eax = (uintptr_t)self->f_1c->f_0;
    *out_edx = t11;
    t12 = self->f_1c->f_0;
    t13 = XI_CALL_AT(-4, (uintptr_t)t12->f_4, 0x12u, (uintptr_t)0u, (uintptr_t)self->f_1c, (uintptr_t)0u, 3u, (uintptr_t)2u, (uintptr_t)0u, (uintptr_t)0u);
    t14 = (*out_edx);
    *out_esi = in_esi;
    *out_edx = t14;
    return t13;
L_101af292:;
E_101af292:;
    *out_eax = ((uint32_t)((int16_t)arg1)) - 5u;
    *out_edx = (uintptr_t)((struct o_101af190_v141 *)ecx)->f_0;
    t8 = ((struct o_101af190_v141 *)ecx)->f_0;
    t9 = XI_CALL_AT(-4, (uintptr_t)t8->f_4, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_101af190_v141 *)ecx), (uintptr_t)0u, 3u, (uintptr_t)8u, (uintptr_t)0u, (uintptr_t)0u);
    t10 = (*out_edx);
    *out_esi = in_esi;
    *out_edx = t10;
    return t9;
L_101af2a1:;
E_101af2a1:;
    *out_eax = ((uint32_t)((int16_t)arg1)) - 5u;
    *out_edx = (uintptr_t)((struct o_101af190_v141 *)ecx)->f_0;
    t5 = ((struct o_101af190_v141 *)ecx)->f_0;
    t6 = XI_CALL_AT(-4, (uintptr_t)t5->f_4, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_101af190_v141 *)ecx), (uintptr_t)0u, 3u, (uintptr_t)3u, (uintptr_t)0xcbu, (uintptr_t)0u);
    t7 = (*out_edx);
    *out_esi = in_esi;
    *out_edx = t7;
    return t6;
L_101af2b3:;
E_101af2b3:;
    *out_eax = (uintptr_t)((struct o_101af190_v141 *)ecx)->f_0;
    *out_edx = in_edx;
    t2 = ((struct o_101af190_v141 *)ecx)->f_0;
    t3 = XI_CALL_AT(-4, (uintptr_t)t2->f_4, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_101af190_v141 *)ecx), (uintptr_t)0u, 3u, (uintptr_t)3u, (uintptr_t)0xcdu, (uintptr_t)0u);
    t4 = (*out_edx);
    *out_esi = in_esi;
    *out_edx = t4;
    return t3;
L_101af2c5:;
E_101af2c5:;
    t39 = ((uint32_t)ecx & 0xffff0000u) | self->f_20;
    *out_edx = in_edx;
    t40 = (uintptr_t)self->f_8;
    (XI_AT(-16) CTkMenuCtrlData_SetCursol(0u, (struct o_10118db0_1 *)t40, 0u, 0u, in_df, eax, reg_ebp, reg_ebx, reg_edi, (*out_edx), (*out_esi), in_fswx, in_of, in_pf, in_sf, in_zf, reg_edi, (struct o_10118db0_1 *)(*out_esi), t39, 0u, pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    t41 = (*out_ecx);
    t42 = (*out_edx);
    if ((((uint32_t)((int16_t)arg1)) - 1u) > 0x12u)
    {
        eax = ((uint32_t)((int16_t)arg1)) - 1u;
        edx = t42;
        goto L_101af275;
    }
    ecx = t41;
E_101af2df:;
    switch ((uint32_t)(((uint32_t)((int16_t)arg1)) - 1u))
    {
        case 0:
            ;
        case 1:
            eax = ((uint32_t)((int16_t)arg1)) - 1u;
            goto L_101af267;
        case 2:
            edx = 1u;
            goto L_101af38e;
        case 3:
            edx = 2u;
            goto L_101af361;
        case 4:
            ;
        case 16:
            edx = 3u;
            goto L_101af2ee;
        case 5:
            ;
        case 18:
            goto L_101af307;
        case 11:
            edx = 5u;
            goto L_101af339;
        case 17:
            edx = 6u;
            goto L_101af320;
        case 6:
            ;
        case 7:
            ;
        case 8:
            ;
        case 9:
            ;
        case 10:
            ;
        case 12:
            ;
        case 13:
            ;
        case 14:
            ;
        case 15:
            eax = ((uint32_t)((int16_t)arg1)) - 1u;
            edx = 7u;
            goto L_101af275;
        default:
            XI_TRAP(0u, "switch");
    }
    return 0;
L_101af2ee:;
E_101af2ee:;
    t68 = self->f_1c;
    self->f_14 = 0u;
    ecx = (uintptr_t)t68;
    loc_c = 0x1cu;
L_101af2fc:;
E_101af2fc:;
    *out_eax = (uintptr_t)((struct o_101af190_v141 *)ecx)->f_0;
    *out_edx = edx;
    t69 = ((struct o_101af190_v141 *)ecx)->f_0;
    t70 = XI_CALL_AT(-4, (uintptr_t)t69->f_4, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_101af190_v141 *)ecx), (uintptr_t)0u, 3u, (uintptr_t)3u, (uintptr_t)loc_c, (uintptr_t)0u);
    t71 = (*out_edx);
    *out_esi = in_esi;
    *out_edx = t71;
    return t70;
L_101af307:;
E_101af307:;
    t64 = self->f_1c;
    self->f_14 = 0u;
    *out_eax = ((uint32_t)((int16_t)arg1)) - 1u;
    *out_edx = (uintptr_t)t64->f_0;
    t65 = t64->f_0;
    t66 = XI_CALL_AT(-4, (uintptr_t)t65->f_4, 0x12u, (uintptr_t)0u, (uintptr_t)t64, (uintptr_t)0u, 3u, (uintptr_t)3u, (uintptr_t)1u, (uintptr_t)0u);
    t67 = (*out_edx);
    *out_esi = in_esi;
    *out_edx = t67;
    return t66;
L_101af320:;
E_101af320:;
    t60 = self->f_1c;
    self->f_14 = 0u;
    *out_eax = (uintptr_t)t60->f_0;
    *out_edx = edx;
    t61 = t60->f_0;
    t62 = XI_CALL_AT(-4, (uintptr_t)t61->f_4, 0x12u, (uintptr_t)0u, (uintptr_t)t60, (uintptr_t)0u, 3u, (uintptr_t)3u, (uintptr_t)0xfu, (uintptr_t)0u);
    t63 = (*out_edx);
    *out_esi = in_esi;
    *out_edx = t63;
    return t62;
L_101af339:;
E_101af339:;
    if (self->f_1c->f_f0f8 != 1u)
    {
        ecx = (uintptr_t)self->f_1c;
        goto L_101af354;
    }
    ecx = (uintptr_t)self->f_1c;
E_101af347:;
    *out_eax = ((uint32_t)((int16_t)arg1)) - 1u;
    *out_edx = (uintptr_t)((struct o_101af190_v141 *)ecx)->f_0;
    t54 = ((struct o_101af190_v141 *)ecx)->f_0;
    t55 = XI_CALL_AT(-4, (uintptr_t)t54->f_4, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_101af190_v141 *)ecx), (uintptr_t)0u, 3u, (uintptr_t)3u, (uintptr_t)0xfu, (uintptr_t)0u);
    t56 = (*out_edx);
    *out_esi = in_esi;
    *out_edx = t56;
    return t55;
L_101af354:;
E_101af354:;
    *out_eax = (uintptr_t)((struct o_101af190_v141 *)ecx)->f_0;
    *out_edx = edx;
    t57 = ((struct o_101af190_v141 *)ecx)->f_0;
    t58 = XI_CALL_AT(-4, (uintptr_t)t57->f_4, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_101af190_v141 *)ecx), (uintptr_t)0u, 3u, (uintptr_t)3u, (uintptr_t)0x79u, (uintptr_t)0u);
    t59 = (*out_edx);
    *out_esi = in_esi;
    *out_edx = t59;
    return t58;
L_101af361:;
E_101af361:;
    *out_edx = edx;
    {
        l_14.f_0 = 0x3eu;
        t49 = (uint32_t)(XI_AT(-24) CTkInputCtrl_fn_10123a70(4u, ((uint32_t)((int16_t)arg1)) - 1u, reg_ebx, (*out_edx), 0x35u, 0xffffffffu, &pnx_callee_eax, out_ecx, out_edx));
    }
    t50 = (*out_edx);
    if (((uint8_t)t49) == 0u)
    {
        ecx = (uintptr_t)self->f_1c;
        edx = t50;
        loc_c = 0xcbu;
        goto L_101af2fc;
    }
    eax = t49;
    ecx = (uintptr_t)self->f_1c;
E_101af383:;
    *out_eax = eax;
    *out_edx = (uintptr_t)((struct o_101af190_v141 *)ecx)->f_0;
    t51 = ((struct o_101af190_v141 *)ecx)->f_0;
    t52 = XI_CALL_AT(-4, (uintptr_t)t51->f_4, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_101af190_v141 *)ecx), (uintptr_t)0u, 3u, (uintptr_t)4u, (uintptr_t)0xcbu, (uintptr_t)0u);
    t53 = (*out_edx);
    *out_esi = in_esi;
    *out_edx = t53;
    return t52;
L_101af38e:;
E_101af38e:;
    *out_edx = edx;
    {
        l_14.f_0 = 0x3eu;
        t44 = (uint32_t)(XI_AT(-24) CTkInputCtrl_fn_10123a70(4u, ((uint32_t)((int16_t)arg1)) - 1u, reg_ebx, (*out_edx), 0x35u, 0xffffffffu, &pnx_callee_eax, out_ecx, out_edx));
    }
    t45 = (*out_edx);
    if (((uint8_t)t44) == 0u)
    {
        ecx = (uintptr_t)self->f_1c;
        edx = t45;
        loc_c = 0xcdu;
        goto L_101af2fc;
    }
    eax = t44;
    ecx = (uintptr_t)self->f_1c;
E_101af3b0:;
    *out_eax = eax;
    *out_edx = (uintptr_t)((struct o_101af190_v141 *)ecx)->f_0;
    t46 = ((struct o_101af190_v141 *)ecx)->f_0;
    t47 = XI_CALL_AT(-4, (uintptr_t)t46->f_4, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_101af190_v141 *)ecx), (uintptr_t)0u, 3u, (uintptr_t)4u, (uintptr_t)0xcdu, (uintptr_t)0u);
    t48 = (*out_edx);
    *out_esi = in_esi;
    *out_edx = t48;
    return t47;
}

#undef FsSkb__onButtonDown
#undef l_14
#undef l_4
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define FsSkb_OnKeyDown(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21) ((uint32_t)(uintptr_t)(XI_SP(a17) FsSkb_OnKeyDown(((a0) == 0x101af19eu ? 1u : (a0) == 0x101af1a9u ? 2u : (a0) == 0x101af1bau ? 3u : (a0) == 0x101af1c1u ? 4u : (a0) == 0x101af1d1u ? 5u : (a0) == 0x101af1e0u ? 6u : (a0) == 0x101af1ecu ? 7u : (a0) == 0x101af1f9u ? 8u : (a0) == 0x101af208u ? 9u : (a0) == 0x101af212u ? 10u : (a0) == 0x101af214u ? 11u : (a0) == 0x101af221u ? 12u : (a0) == 0x101af22bu ? 13u : (a0) == 0x101af234u ? 14u : (a0) == 0x101af23du ? 15u : (a0) == 0x101af24cu ? 16u : (a0) == 0x101af255u ? 17u : (a0) == 0x101af267u ? 18u : (a0) == 0x101af275u ? 19u : (a0) == 0x101af279u ? 20u : (a0) == 0x101af292u ? 21u : (a0) == 0x101af2a1u ? 22u : (a0) == 0x101af2b3u ? 23u : (a0) == 0x101af2c5u ? 24u : (a0) == 0x101af2dfu ? 25u : (a0) == 0x101af2eeu ? 26u : (a0) == 0x101af2fcu ? 27u : (a0) == 0x101af307u ? 28u : (a0) == 0x101af320u ? 29u : (a0) == 0x101af339u ? 30u : (a0) == 0x101af347u ? 31u : (a0) == 0x101af354u ? 32u : (a0) == 0x101af361u ? 33u : (a0) == 0x101af383u ? 34u : (a0) == 0x101af38eu ? 35u : (a0) == 0x101af3b0u ? 36u : 0u), (struct o_101af190_1 *)(uintptr_t)(a1), (a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (a5), (a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a9), (a10), (uintptr_t)(uintptr_t)(a11), (a12), (a13), (a14), (a15), (struct o_101af190_1 *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19), (uintptr_t *)(uintptr_t)(a20), (uintptr_t *)(uintptr_t)(a21))))
