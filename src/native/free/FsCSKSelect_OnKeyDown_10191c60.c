/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10191c60 */
#define XI_TYPED
#include "FsCSKSelect_OnKeyDown_10191c60.h"
#include "CTkInputCtrl_fn_10123a70_10123a70.h"
#include "CTkMenuCtrlData_SetCursol_10118db0.h"
#include "FsCSKLogic_onInternalCommand_10190c70.h"

uintptr_t FsCSKSelect_OnKeyDown(uint32_t pnx_entry, struct o_10191c60_1 *self, uint32_t arg1, uint32_t arg2, uintptr_t in_df, uint32_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uint32_t in_edx, uint32_t in_esi, uintptr_t in_fswx, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, struct o_10191c60_1 *machine_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_18 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-24)))
#define l_8 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_100013c0_t3 l_18;
    struct o_10005a40_v6146 l_8;
    struct o_100013c0_t3 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebp = in_ebp;
    uintptr_t reg_ebx = in_ebx;
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uint32_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    struct o_10191c60_v263 *t13;
    uintptr_t t14;
    uintptr_t t15;
    uintptr_t t16;
    uintptr_t t17;
    uintptr_t t18;
    uintptr_t t19;
    uintptr_t t2;
    uintptr_t t20;
    uintptr_t t21;
    uintptr_t t22;
    uintptr_t t23;
    uintptr_t t24;
    uint32_t t25;
    uintptr_t t26;
    uintptr_t t27;
    uintptr_t t28;
    uintptr_t t29;
    uintptr_t t3;
    uintptr_t t30;
    uintptr_t t31;
    uintptr_t t32;
    uintptr_t t33;
    uintptr_t t34;
    uintptr_t t35;
    uint32_t t36;
    uintptr_t t37;
    uintptr_t t38;
    uintptr_t t39;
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
    uintptr_t t52;
    uintptr_t t53;
    uintptr_t t54;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uint32_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10191c60_18 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_esi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_10191c72;
        case 2:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10191c60_18 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_esi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_10191c81;
        case 3:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10191c60_18 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_esi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_10191c8a;
        case 4:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10191c60_18 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_esi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_10191c9b;
        case 5:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10191c60_18 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_esi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_10191caa;
        case 6:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10191c60_18 *)(*out_ecx));
            edx = (*out_edx);
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_10191cb1;
        case 7:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10191c60_18 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_esi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_10191cc1;
        case 8:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10191c60_18 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_esi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_10191cdc;
        case 9:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10191c60_18 *)(*out_ecx));
            edx = (*out_edx);
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_10191cf3;
        case 10:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10191c60_18 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_esi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_10191d03;
        case 11:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10191c60_18 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_esi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_10191d19;
        case 12:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10191c60_18 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_esi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_10191d28;
        case 13:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10191c60_18 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_esi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_10191d41;
        case 14:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10191c60_18 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_esi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_10191d4f;
        case 15:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10191c60_18 *)(*out_ecx));
            edx = (*out_edx);
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_10191d52;
        case 16:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10191c60_18 *)(*out_ecx));
            edx = (*out_edx);
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_10191d56;
        case 17:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10191c60_18 *)(*out_ecx));
            edx = (*out_edx);
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_10191d5d;
        case 18:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10191c60_18 *)(*out_ecx));
            edx = (*out_edx);
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_10191d62;
        case 19:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10191c60_18 *)(*out_ecx));
            edx = (*out_edx);
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_10191d72;
        case 20:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10191c60_18 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_esi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_10191d82;
        case 21:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10191c60_18 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_esi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_10191d8b;
        case 22:
            ecx = (uintptr_t)((struct o_10191c60_18 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_esi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_10191da6;
        case 23:
            ecx = (uintptr_t)((struct o_10191c60_18 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_esi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_10191db5;
        case 24:
            ecx = (uintptr_t)((struct o_10191c60_18 *)(*out_ecx));
            edx = (*out_edx);
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_10191dc8;
        case 25:
            ecx = (uintptr_t)((struct o_10191c60_18 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_esi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_10191dd4;
        case 26:
            ecx = (uintptr_t)((struct o_10191c60_18 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_esi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_10191de7;
        case 27:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10191c60_18 *)(*out_ecx));
            edx = (*out_edx);
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_10191e01;
        case 28:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10191c60_18 *)(*out_ecx));
            edx = (*out_edx);
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_10191e0d;
        case 29:
            ecx = (uintptr_t)((struct o_10191c60_18 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_esi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_10191e19;
        case 30:
            ecx = (uintptr_t)((struct o_10191c60_18 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_esi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_10191e2c;
        case 31:
            ecx = (uintptr_t)((struct o_10191c60_18 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_esi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_10191e3f;
        case 32:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10191c60_18 *)(*out_ecx));
            edx = (*out_edx);
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_10191e52;
        case 33:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10191c60_18 *)(*out_ecx));
            edx = (*out_edx);
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_10191e5b;
        case 34:
            ecx = (uintptr_t)((struct o_10191c60_18 *)(*out_ecx));
            edx = (*out_edx);
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_10191e6a;
        case 35:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10191c60_18 *)(*out_ecx));
            edx = (*out_edx);
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_10191e79;
        case 36:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10191c60_18 *)(*out_ecx));
            edx = (*out_edx);
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_10191e8d;
        case 37:
            ecx = (uintptr_t)((struct o_10191c60_18 *)(*out_ecx));
            edx = (*out_edx);
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_10191e99;
        case 38:
            ecx = (uintptr_t)((struct o_10191c60_18 *)(*out_ecx));
            edx = (*out_edx);
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_10191ea9;
        default:
            break;
    }
    if (((int16_t)((struct o_10191c60_v285 *)self->f_8)->f_56) > 0)
    {
        eax = self->f_8;
        edx = in_edx;
        goto L_10191d5d;
    }
    eax = self->f_8;
E_10191c72:;
    if (self->f_18->f_8 == 2u)
    {
        edx = self->f_18->f_8;
        goto L_10191d8b;
    }
    ecx = (uintptr_t)self->f_18;
    edx = self->f_18->f_8;
E_10191c81:;
    if (edx == 3u)
    {
        goto L_10191d82;
    }
E_10191c8a:;
    if ((((uint32_t)((int16_t)arg1)) - 5u) > 0x10u)
    {
        edx = (uint32_t)((int16_t)arg1);
        goto L_10191d5d;
    }
E_10191c9b:;
    switch ((uint32_t)(((uint32_t)((int16_t)arg1)) - 5u))
    {
        case 0:
            goto L_10191cc1;
        case 1:
            goto L_10191cdc;
        case 5:
            edx = 2u;
            goto L_10191d62;
        case 6:
            edx = 3u;
            goto L_10191d72;
        case 7:
            goto L_10191d03;
        case 12:
            edx = 5u;
            goto L_10191caa;
        case 13:
            edx = 6u;
            goto L_10191d41;
        case 16:
            edx = 7u;
            goto L_10191cf3;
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
        case 10:
            ;
        case 11:
            ;
        case 14:
            ;
        case 15:
            edx = 8u;
            goto L_10191d5d;
        default:
            XI_TRAP(0u, "switch");
    }
    return 0;
L_10191caa:;
E_10191caa:;
    t24 = (uint32_t)((int16_t)((struct o_10118980_0 *)eax)->f_4c);
    self->f_1c_4 = t24;
    eax = t24;
L_10191cb1:;
E_10191cb1:;
    *out_eax = eax;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t32 = ((XI_AT(-24) FsCSKLogic_onInternalCommand(0u, (struct o_10190c70_1 *)((struct o_10191c60_18 *)ecx), reg_ebx, (*out_edi), (*out_edx), (*out_esi), in_zf, (*out_edi), (struct o_10190c70_1 *)(*out_esi), 8u, 0u, 0u, &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    }
    t33 = (*out_edx);
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = t33;
    return t32;
L_10191cc1:;
E_10191cc1:;
    t21 = (uint32_t)((int16_t)((struct o_10118980_0 *)eax)->f_4c);
    self->f_1c_4 = t21;
    *out_eax = (uint32_t)((int16_t)arg2);
    *out_edx = t21;
    {
        pnx_callee_eax = (*out_eax);
        t22 = ((XI_AT(-24) FsCSKLogic_onInternalCommand(0u, (struct o_10190c70_1 *)((struct o_10191c60_18 *)ecx), reg_ebx, (*out_edi), (*out_edx), (*out_esi), in_zf, (*out_edi), (struct o_10190c70_1 *)(*out_esi), 1u, (uint32_t)((int16_t)arg2), 0u, &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    }
    t23 = (*out_edx);
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = t23;
    return t22;
L_10191cdc:;
E_10191cdc:;
    t18 = (uint32_t)((int16_t)((struct o_10118980_0 *)eax)->f_4c);
    self->f_1c_4 = t18;
    *out_eax = eax;
    *out_edx = t18;
    {
        pnx_callee_eax = (*out_eax);
        t19 = ((XI_AT(-24) FsCSKLogic_onInternalCommand(0u, (struct o_10190c70_1 *)((struct o_10191c60_18 *)ecx), reg_ebx, (*out_edi), (*out_edx), (*out_esi), in_zf, (*out_edi), (struct o_10190c70_1 *)(*out_esi), 2u, 0u, 0u, &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    }
    t20 = (*out_edx);
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = t20;
    return t19;
L_10191cf3:;
E_10191cf3:;
    *out_eax = eax;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t16 = ((XI_AT(-24) FsCSKLogic_onInternalCommand(0u, (struct o_10190c70_1 *)((struct o_10191c60_18 *)ecx), reg_ebx, (*out_edi), (*out_edx), (*out_esi), in_zf, (*out_edi), (struct o_10190c70_1 *)(*out_esi), 0xcu, 0u, 0u, &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    }
    t17 = (*out_edx);
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = t17;
    return t16;
L_10191d03:;
E_10191d03:;
    t8 = ((struct o_10191c60_v230 *)ecx)->f_18;
    t9 = ((struct o_10190c70_v590 *)((struct o_10191c60_v230 *)ecx)->f_18)->f_f0f8;
    ((struct o_10191c60_v230 *)ecx)->f_1c = (uint8_t)0u;
    if (t9 != 1u)
    {
        eax = t8;
        goto L_10191d28;
    }
    eax = t8;
    edx = t9;
E_10191d19:;
    *out_eax = eax;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t10 = ((XI_AT(-24) FsCSKLogic_onInternalCommand(0u, (struct o_10190c70_1 *)self->f_18, reg_ebx, (*out_edi), (*out_edx), (*out_esi), in_zf, (*out_edi), (struct o_10190c70_1 *)(*out_esi), 5u, 0u, 0u, &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    }
    t11 = (*out_edx);
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = t11;
    return t10;
L_10191d28:;
E_10191d28:;
    t12 = (uint32_t)((int16_t)((struct o_10191c60_v285 *)self->f_8)->f_4c);
    t13 = self->f_18;
    self->f_1c_4 = t12;
    *out_eax = eax;
    *out_edx = t12;
    {
        pnx_callee_eax = (*out_eax);
        t14 = ((XI_AT(-24) FsCSKLogic_onInternalCommand(0u, (struct o_10190c70_1 *)t13, reg_ebx, (*out_edi), (*out_edx), (*out_esi), in_zf, (*out_edi), (struct o_10190c70_1 *)(*out_esi), 4u, 0u, 0u, &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    }
    t15 = (*out_edx);
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = t15;
    return t14;
L_10191d41:;
E_10191d41:;
    ((struct o_10191c60_v283 *)ecx)->f_1c = (uint8_t)0u;
    t6 = (uint32_t)((int16_t)((struct o_10191c60_v285 *)self->f_8)->f_4c);
    t7 = self->f_8;
    self->f_1c_4 = t6;
    eax = t7;
L_10191d4f:;
E_10191d4f:;
    ecx = (uintptr_t)self->f_18;
L_10191d52:;
E_10191d52:;
L_10191d56:;
E_10191d56:;
    *out_eax = eax;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t53 = ((XI_AT(-24) FsCSKLogic_onInternalCommand(0u, (struct o_10190c70_1 *)((struct o_10191c60_18 *)ecx), reg_ebx, (*out_edi), (*out_edx), (*out_esi), in_zf, (*out_edi), (struct o_10190c70_1 *)(*out_esi), 5u, 0u, 0u, &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    }
    t54 = (*out_edx);
    eax = t53;
    edx = t54;
L_10191d5d:;
E_10191d5d:;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = edx;
    return eax;
L_10191d62:;
E_10191d62:;
    *out_eax = eax;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t4 = ((XI_AT(-24) FsCSKLogic_onInternalCommand(0u, (struct o_10190c70_1 *)((struct o_10191c60_18 *)ecx), reg_ebx, (*out_edi), (*out_edx), (*out_esi), in_zf, (*out_edi), (struct o_10190c70_1 *)(*out_esi), 0x11u, 0u, 0u, &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    }
    t5 = (*out_edx);
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = t5;
    return t4;
L_10191d72:;
E_10191d72:;
    *out_eax = eax;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t2 = ((XI_AT(-24) FsCSKLogic_onInternalCommand(0u, (struct o_10190c70_1 *)((struct o_10191c60_18 *)ecx), reg_ebx, (*out_edi), (*out_edx), (*out_esi), in_zf, (*out_edi), (struct o_10190c70_1 *)(*out_esi), 0x12u, 0u, 0u, &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    }
    t3 = (*out_edx);
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = t3;
    return t2;
L_10191d82:;
E_10191d82:;
    if (edx != 2u)
    {
        goto L_10191e52;
    }
L_10191d8b:;
E_10191d8b:;
    t34 = ((uint32_t)edx & 0xffff0000u) | self->f_1c_2;
    *out_edx = t34;
    (XI_AT(-20) CTkMenuCtrlData_SetCursol(0u, (struct o_10118db0_1 *)eax, 0u, 0u, in_df, eax, reg_ebp, reg_ebx, (*out_edi), (*out_edx), (*out_esi), in_fswx, in_of, in_pf, in_sf, in_zf, (*out_edi), (struct o_10118db0_1 *)(*out_esi), t34, 0u, pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    t35 = (*out_edx);
    if ((((uint32_t)((int16_t)arg1)) - 1u) > 0x12u)
    {
        eax = ((uint32_t)((int16_t)arg1)) - 1u;
        edx = t35;
        goto L_10191d5d;
    }
    edx = t35;
E_10191da6:;
    switch ((uint32_t)(((uint32_t)((int16_t)arg1)) - 1u))
    {
        case 0:
            ;
        case 1:
            goto L_10191dd4;
        case 2:
            ;
        case 3:
            ecx = 1u;
            goto L_10191de7;
        case 4:
            ;
        case 16:
            goto L_10191e19;
        case 5:
            goto L_10191e2c;
        case 11:
            goto L_10191db5;
        case 17:
            eax = ((uint32_t)((int16_t)arg1)) - 1u;
            goto L_10191d4f;
        case 18:
            goto L_10191e3f;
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
            goto L_10191d5d;
        default:
            XI_TRAP(0u, "switch");
    }
    return 0;
L_10191db5:;
E_10191db5:;
    if (((struct o_10190c70_v590 *)self->f_18->f_18)->f_f0f8 == 1u)
    {
        eax = ((uint32_t)((int16_t)arg1)) - 1u;
        ecx = (uintptr_t)self->f_18;
        edx = self->f_18->f_18;
        goto L_10191d56;
    }
    ecx = (uintptr_t)self->f_18;
    edx = self->f_18->f_18;
E_10191dc8:;
    *out_eax = ((uint32_t)((int16_t)arg1)) - 1u;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t51 = ((XI_AT(-24) FsCSKLogic_onInternalCommand(0u, (struct o_10190c70_1 *)((struct o_10191c60_18 *)ecx), reg_ebx, (*out_edi), (*out_edx), (*out_esi), in_zf, (*out_edi), (struct o_10190c70_1 *)(*out_esi), 4u, 0u, 0u, &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    }
    t52 = (*out_edx);
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = t52;
    return t51;
L_10191dd4:;
E_10191dd4:;
    *out_eax = ((uint32_t)((int16_t)arg1)) - 1u;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t49 = ((XI_AT(-24) FsCSKLogic_onInternalCommand(0u, (struct o_10190c70_1 *)self->f_18, reg_ebx, (*out_edi), (*out_edx), (*out_esi), in_zf, (*out_edi), (struct o_10190c70_1 *)(*out_esi), 4u, 0u, 0u, &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    }
    t50 = (*out_edx);
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = t50;
    return t49;
L_10191de7:;
E_10191de7:;
    *out_edx = edx;
    {
        l_18.f_0 = 0x3eu;
        t43 = (XI_AT(-28) CTkInputCtrl_fn_10123a70(4u, ((uint32_t)((int16_t)arg1)) - 1u, reg_ebx, (*out_edx), 0x35u, 0xffffffffu, &pnx_callee_eax, out_ecx, out_edx));
    }
    t44 = (*out_edx);
    if (((uint8_t)t43) == 0u)
    {
        eax = t43;
        ecx = (uintptr_t)self->f_18;
        edx = t44;
        goto L_10191e0d;
    }
    eax = t43;
    ecx = (uintptr_t)self->f_18;
    edx = t44;
E_10191e01:;
    *out_eax = eax;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t45 = ((XI_AT(-24) FsCSKLogic_onInternalCommand(0u, (struct o_10190c70_1 *)((struct o_10191c60_18 *)ecx), reg_ebx, (*out_edi), (*out_edx), (*out_esi), in_zf, (*out_edi), (struct o_10190c70_1 *)(*out_esi), 0xau, (uint32_t)((int16_t)arg1), 0u, &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    }
    t46 = (*out_edx);
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = t46;
    return t45;
L_10191e0d:;
E_10191e0d:;
    *out_eax = eax;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t47 = ((XI_AT(-24) FsCSKLogic_onInternalCommand(0u, (struct o_10190c70_1 *)((struct o_10191c60_18 *)ecx), reg_ebx, (*out_edi), (*out_edx), (*out_esi), in_zf, (*out_edi), (struct o_10190c70_1 *)(*out_esi), 9u, (uint32_t)((int16_t)arg1), 0u, &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    }
    t48 = (*out_edx);
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = t48;
    return t47;
L_10191e19:;
E_10191e19:;
    *out_eax = ((uint32_t)((int16_t)arg1)) - 1u;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t41 = ((XI_AT(-24) FsCSKLogic_onInternalCommand(0u, (struct o_10190c70_1 *)self->f_18, reg_ebx, (*out_edi), (*out_edx), (*out_esi), in_zf, (*out_edi), (struct o_10190c70_1 *)(*out_esi), 8u, 0u, 0u, &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    }
    t42 = (*out_edx);
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = t42;
    return t41;
L_10191e2c:;
E_10191e2c:;
    *out_eax = ((uint32_t)((int16_t)arg1)) - 1u;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t39 = ((XI_AT(-24) FsCSKLogic_onInternalCommand(0u, (struct o_10190c70_1 *)self->f_18, reg_ebx, (*out_edi), (*out_edx), (*out_esi), in_zf, (*out_edi), (struct o_10190c70_1 *)(*out_esi), 0xbu, 0u, 0u, &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    }
    t40 = (*out_edx);
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = t40;
    return t39;
L_10191e3f:;
E_10191e3f:;
    *out_eax = ((uint32_t)((int16_t)arg1)) - 1u;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t37 = ((XI_AT(-24) FsCSKLogic_onInternalCommand(0u, (struct o_10190c70_1 *)self->f_18, reg_ebx, (*out_edi), (*out_edx), (*out_esi), in_zf, (*out_edi), (struct o_10190c70_1 *)(*out_esi), 0xdu, 0u, 0u, &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    }
    t38 = (*out_edx);
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = t38;
    return t37;
L_10191e52:;
E_10191e52:;
    if (edx != 3u)
    {
        goto L_10191d5d;
    }
E_10191e5b:;
    if ((((uint32_t)((int16_t)arg1)) - 1u) > 0x12u)
    {
        eax = ((uint32_t)((int16_t)arg1)) - 1u;
        goto L_10191d5d;
    }
E_10191e6a:;
    switch ((uint32_t)(((uint32_t)((int16_t)arg1)) - 1u))
    {
        case 0:
            ;
        case 1:
            ;
        case 17:
            eax = ((uint32_t)((int16_t)arg1)) - 1u;
            edx = 0u;
            goto L_10191d52;
        case 4:
            ;
        case 16:
            eax = ((uint32_t)((int16_t)arg1)) - 1u;
            edx = 1u;
            goto L_10191cb1;
        case 5:
            edx = 2u;
            goto L_10191e99;
        case 11:
            edx = 3u;
            goto L_10191e79;
        case 18:
            edx = 4u;
            goto L_10191ea9;
        case 2:
            ;
        case 3:
            ;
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
            edx = 5u;
            goto L_10191d5d;
        default:
            XI_TRAP(0u, "switch");
    }
    return 0;
L_10191e79:;
E_10191e79:;
    if (((struct o_10190c70_v590 *)((struct o_10191c60_v568 *)ecx)->f_18)->f_f0f8 == 1u)
    {
        eax = ((struct o_10191c60_v568 *)ecx)->f_18;
        goto L_10191d56;
    }
    eax = ((struct o_10191c60_v568 *)ecx)->f_18;
E_10191e8d:;
    *out_eax = eax;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t30 = ((XI_AT(-24) FsCSKLogic_onInternalCommand(0u, (struct o_10190c70_1 *)((struct o_10191c60_18 *)ecx), reg_ebx, (*out_edi), (*out_edx), (*out_esi), in_zf, (*out_edi), (struct o_10190c70_1 *)(*out_esi), 4u, 0u, 0u, &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    }
    t31 = (*out_edx);
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = t31;
    return t30;
L_10191e99:;
E_10191e99:;
    *out_eax = ((uint32_t)((int16_t)arg1)) - 1u;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t28 = ((XI_AT(-24) FsCSKLogic_onInternalCommand(0u, (struct o_10190c70_1 *)((struct o_10191c60_18 *)ecx), reg_ebx, (*out_edi), (*out_edx), (*out_esi), in_zf, (*out_edi), (struct o_10190c70_1 *)(*out_esi), 0xbu, 0u, 0u, &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    }
    t29 = (*out_edx);
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = t29;
    return t28;
L_10191ea9:;
E_10191ea9:;
    *out_eax = ((uint32_t)((int16_t)arg1)) - 1u;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t26 = ((XI_AT(-24) FsCSKLogic_onInternalCommand(0u, (struct o_10190c70_1 *)((struct o_10191c60_18 *)ecx), reg_ebx, (*out_edi), (*out_edx), (*out_esi), in_zf, (*out_edi), (struct o_10190c70_1 *)(*out_esi), 0xdu, 0u, 0u, &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    }
    t27 = (*out_edx);
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = t27;
    return t26;
}

#undef l_18
#undef l_4
#undef l_8

/* the judge's shim includes this file and calls it with 32-bit words */
#define FsCSKSelect_OnKeyDown(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21) ((uint32_t)(uintptr_t)(XI_SP(a16) FsCSKSelect_OnKeyDown(((a0) == 0x10191c72u ? 1u : (a0) == 0x10191c81u ? 2u : (a0) == 0x10191c8au ? 3u : (a0) == 0x10191c9bu ? 4u : (a0) == 0x10191caau ? 5u : (a0) == 0x10191cb1u ? 6u : (a0) == 0x10191cc1u ? 7u : (a0) == 0x10191cdcu ? 8u : (a0) == 0x10191cf3u ? 9u : (a0) == 0x10191d03u ? 10u : (a0) == 0x10191d19u ? 11u : (a0) == 0x10191d28u ? 12u : (a0) == 0x10191d41u ? 13u : (a0) == 0x10191d4fu ? 14u : (a0) == 0x10191d52u ? 15u : (a0) == 0x10191d56u ? 16u : (a0) == 0x10191d5du ? 17u : (a0) == 0x10191d62u ? 18u : (a0) == 0x10191d72u ? 19u : (a0) == 0x10191d82u ? 20u : (a0) == 0x10191d8bu ? 21u : (a0) == 0x10191da6u ? 22u : (a0) == 0x10191db5u ? 23u : (a0) == 0x10191dc8u ? 24u : (a0) == 0x10191dd4u ? 25u : (a0) == 0x10191de7u ? 26u : (a0) == 0x10191e01u ? 27u : (a0) == 0x10191e0du ? 28u : (a0) == 0x10191e19u ? 29u : (a0) == 0x10191e2cu ? 30u : (a0) == 0x10191e3fu ? 31u : (a0) == 0x10191e52u ? 32u : (a0) == 0x10191e5bu ? 33u : (a0) == 0x10191e6au ? 34u : (a0) == 0x10191e79u ? 35u : (a0) == 0x10191e8du ? 36u : (a0) == 0x10191e99u ? 37u : (a0) == 0x10191ea9u ? 38u : 0u), (struct o_10191c60_1 *)(uintptr_t)(a1), (a2), (a3), (uintptr_t)(uintptr_t)(a4), (a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (a8), (a9), (uintptr_t)(uintptr_t)(a10), (a11), (a12), (a13), (a14), (struct o_10191c60_1 *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19), (uintptr_t *)(uintptr_t)(a20), (uintptr_t *)(uintptr_t)(a21))))
