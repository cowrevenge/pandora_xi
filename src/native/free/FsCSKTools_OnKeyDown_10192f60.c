/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10192f60 */
#define XI_TYPED
#include "FsCSKTools_OnKeyDown_10192f60.h"
#include "CTkInputCtrl_fn_10123a70_10123a70.h"
#include "CTkMenuCtrlData_SetCursol_10118db0.h"
#include "FsCSKLogic_onInternalCommand_10190c70.h"

uintptr_t FsCSKTools_OnKeyDown(uint32_t pnx_entry, struct o_10192f60_1 *self, uint32_t arg1, uint32_t arg2, uintptr_t in_df, uint32_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uintptr_t in_edi, uint32_t in_esi, uintptr_t in_fswx, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uint32_t machine_ebx, uintptr_t machine_edi, struct o_10192f60_1 *machine_esi, uintptr_t *out_eax, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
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
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uint32_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uint32_t t13;
    uintptr_t t14;
    uintptr_t t15;
    uintptr_t t16;
    uintptr_t t17;
    uintptr_t t18;
    uintptr_t t19;
    uintptr_t t2;
    uint32_t t20;
    uintptr_t t21;
    uintptr_t t22;
    uintptr_t t23;
    uintptr_t t24;
    uintptr_t t25;
    uintptr_t t26;
    uintptr_t t27;
    uintptr_t t28;
    uintptr_t t29;
    uintptr_t t3;
    uintptr_t t30;
    uint32_t t31;
    uintptr_t t32;
    uintptr_t t33;
    uintptr_t t34;
    uintptr_t t35;
    uintptr_t t36;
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
    uintptr_t t6;
    uintptr_t t7;
    uint32_t t8;
    uintptr_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10191c60_18 *)(*out_ecx));
            edx = (*out_edx);
            in_ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_10192f72;
        case 2:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10191c60_18 *)(*out_ecx));
            edx = (*out_edx);
            in_ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_10192f81;
        case 3:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10191c60_18 *)(*out_ecx));
            edx = (*out_edx);
            in_ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_10192f8a;
        case 4:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10191c60_18 *)(*out_ecx));
            edx = (*out_edx);
            in_ebx = machine_ebx;
            self = machine_esi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_10192f9b;
        case 5:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10191c60_18 *)(*out_ecx));
            edx = (*out_edx);
            in_ebx = machine_ebx;
            edi = machine_edi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_10192faa;
        case 6:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10191c60_18 *)(*out_ecx));
            edx = (*out_edx);
            in_ebx = machine_ebx;
            edi = machine_edi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_10192fba;
        case 7:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10191c60_18 *)(*out_ecx));
            edx = (*out_edx);
            in_ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_10192fca;
        case 8:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10191c60_18 *)(*out_ecx));
            edx = (*out_edx);
            in_ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_10192fd3;
        case 9:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10191c60_18 *)(*out_ecx));
            edx = (*out_edx);
            in_ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_10192fdd;
        case 10:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10191c60_18 *)(*out_ecx));
            edx = (*out_edx);
            in_ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_10192fe8;
        case 11:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10191c60_18 *)(*out_ecx));
            edx = (*out_edx);
            in_ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_10192ff3;
        case 12:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10191c60_18 *)(*out_ecx));
            edx = (*out_edx);
            in_ebx = machine_ebx;
            edi = machine_edi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_10192ffa;
        case 13:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10191c60_18 *)(*out_ecx));
            edx = (*out_edx);
            in_ebx = machine_ebx;
            edi = machine_edi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_1019300c;
        case 14:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10191c60_18 *)(*out_ecx));
            edx = (*out_edx);
            in_ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_1019301c;
        case 15:
            ecx = (uintptr_t)((struct o_10191c60_18 *)(*out_ecx));
            edx = (*out_edx);
            in_ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_10193034;
        case 16:
            ecx = (uintptr_t)((struct o_10191c60_18 *)(*out_ecx));
            edx = (*out_edx);
            in_ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_10193046;
        case 17:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10191c60_18 *)(*out_ecx));
            edx = (*out_edx);
            in_ebx = machine_ebx;
            edi = machine_edi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_10193059;
        case 18:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10191c60_18 *)(*out_ecx));
            edx = (*out_edx);
            in_ebx = machine_ebx;
            edi = machine_edi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_10193069;
        case 19:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10191c60_18 *)(*out_ecx));
            edx = (*out_edx);
            in_ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_10193079;
        case 20:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10191c60_18 *)(*out_ecx));
            edx = (*out_edx);
            in_ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_10193082;
        case 21:
            ecx = (uintptr_t)((struct o_10191c60_18 *)(*out_ecx));
            edx = (*out_edx);
            in_ebx = machine_ebx;
            self = machine_esi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_1019309d;
        case 22:
            ecx = (uintptr_t)((struct o_10191c60_18 *)(*out_ecx));
            edx = (*out_edx);
            in_ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_101930ac;
        case 23:
            ecx = (uintptr_t)((struct o_10191c60_18 *)(*out_ecx));
            edx = (*out_edx);
            in_ebx = machine_ebx;
            edi = machine_edi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_101930bf;
        case 24:
            ecx = (uintptr_t)((struct o_10191c60_18 *)(*out_ecx));
            edx = (*out_edx);
            in_ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_101930cb;
        case 25:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10191c60_18 *)(*out_ecx));
            edx = (*out_edx);
            in_ebx = machine_ebx;
            edi = machine_edi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_101930ce;
        case 26:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10191c60_18 *)(*out_ecx));
            edx = (*out_edx);
            in_ebx = machine_ebx;
            edi = machine_edi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_101930d2;
        case 27:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10191c60_18 *)(*out_ecx));
            edx = (*out_edx);
            in_ebx = machine_ebx;
            edi = machine_edi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_101930d9;
        case 28:
            ecx = (uintptr_t)((struct o_10191c60_18 *)(*out_ecx));
            edx = (*out_edx);
            in_ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_101930de;
        case 29:
            ecx = (uintptr_t)((struct o_10191c60_18 *)(*out_ecx));
            edx = (*out_edx);
            in_ebx = machine_ebx;
            self = machine_esi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_101930f1;
        case 30:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10191c60_18 *)(*out_ecx));
            edx = (*out_edx);
            in_ebx = machine_ebx;
            edi = machine_edi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_1019310b;
        case 31:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10191c60_18 *)(*out_ecx));
            edx = (*out_edx);
            in_ebx = machine_ebx;
            edi = machine_edi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_10193117;
        case 32:
            ecx = (uintptr_t)((struct o_10191c60_18 *)(*out_ecx));
            edx = (*out_edx);
            in_ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_10193123;
        case 33:
            ecx = (uintptr_t)((struct o_10191c60_18 *)(*out_ecx));
            edx = (*out_edx);
            in_ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_10193136;
        case 34:
            ecx = (uintptr_t)((struct o_10191c60_18 *)(*out_ecx));
            edx = (*out_edx);
            in_ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_10193149;
        case 35:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10191c60_18 *)(*out_ecx));
            edx = (*out_edx);
            in_ebx = machine_ebx;
            edi = machine_edi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_1019315c;
        case 36:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10191c60_18 *)(*out_ecx));
            edx = (*out_edx);
            in_ebx = machine_ebx;
            edi = machine_edi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_10193165;
        case 37:
            ecx = (uintptr_t)((struct o_10191c60_18 *)(*out_ecx));
            edx = (*out_edx);
            in_ebx = machine_ebx;
            edi = machine_edi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_10193174;
        case 38:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10191c60_18 *)(*out_ecx));
            edx = (*out_edx);
            in_ebx = machine_ebx;
            edi = machine_edi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_10193183;
        case 39:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10191c60_18 *)(*out_ecx));
            edx = (*out_edx);
            in_ebx = machine_ebx;
            edi = machine_edi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_10193197;
        case 40:
            ecx = (uintptr_t)((struct o_10191c60_18 *)(*out_ecx));
            edx = (*out_edx);
            in_ebx = machine_ebx;
            edi = machine_edi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_101931a3;
        case 41:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10191c60_18 *)(*out_ecx));
            edx = (*out_edx);
            in_ebx = machine_ebx;
            edi = machine_edi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_101931b3;
        default:
            break;
    }
    if (((int16_t)self->f_8->f_56) > 0)
    {
        eax = in_eax;
        edx = (uintptr_t)self->f_8;
        goto L_101930d9;
    }
    edx = (uintptr_t)self->f_8;
E_10192f72:;
    if (self->f_18->f_8 == 2u)
    {
        eax = self->f_18->f_8;
        goto L_10193082;
    }
    eax = self->f_18->f_8;
    ecx = (uintptr_t)self->f_18;
E_10192f81:;
    if (eax == 3u)
    {
        goto L_10193079;
    }
E_10192f8a:;
    if ((((uint32_t)((int16_t)arg1)) - 1u) > 0x14u)
    {
        eax = (uint32_t)((int16_t)arg1);
        goto L_101930d9;
    }
E_10192f9b:;
    switch ((uint32_t)(((uint32_t)((int16_t)arg1)) - 1u))
    {
        case 0:
            ;
        case 1:
            ;
        case 2:
            ;
        case 3:
            eax = 0u;
            goto L_10192fca;
        case 4:
            eax = 1u;
            goto L_10192fe8;
        case 5:
            eax = 2u;
            goto L_1019300c;
        case 9:
            eax = 3u;
            goto L_10193059;
        case 10:
            eax = 4u;
            goto L_10193069;
        case 11:
            goto L_1019301c;
        case 16:
            eax = 6u;
            goto L_10192faa;
        case 17:
            eax = 7u;
            goto L_101930ce;
        case 18:
            eax = 8u;
            goto L_101931b3;
        case 20:
            eax = 9u;
            goto L_10192fba;
        case 6:
            ;
        case 7:
            ;
        case 8:
            ;
        case 12:
            ;
        case 13:
            ;
        case 14:
            ;
        case 15:
            ;
        case 19:
            eax = 10u;
            goto L_101930d9;
        default:
            XI_TRAP(0u, "switch");
    }
    return 0;
L_10192faa:;
E_10192faa:;
    *out_eax = eax;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t27 = ((XI_AT(-24) FsCSKLogic_onInternalCommand(0u, (struct o_10190c70_1 *)((struct o_10191c60_18 *)ecx), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), in_zf, (*out_edi), (struct o_10190c70_1 *)(*out_esi), 8u, 0u, 0u, &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    }
    t28 = (*out_edx);
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = t28;
    return t27;
L_10192fba:;
E_10192fba:;
    *out_eax = eax;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t18 = ((XI_AT(-24) FsCSKLogic_onInternalCommand(0u, (struct o_10190c70_1 *)((struct o_10191c60_18 *)ecx), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), in_zf, (*out_edi), (struct o_10190c70_1 *)(*out_esi), 0xcu, 0u, 0u, &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    }
    t19 = (*out_edx);
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = t19;
    return t18;
L_10192fca:;
E_10192fca:;
    if (((uint32_t)((int16_t)((struct o_100c3160_0 *)edx)->f_4c)) != 0xdu)
    {
        edi = (uint32_t)((int16_t)((struct o_100c3160_0 *)edx)->f_4c);
    }
    else
    {
        edi = (uint32_t)((int16_t)((struct o_100c3160_0 *)edx)->f_4c);
    E_10192fd3:;
        *out_eax = eax;
        *out_edx = edx;
        {
            pnx_callee_eax = (*out_eax);
            t16 = ((XI_AT(-24) FsCSKLogic_onInternalCommand(0u, (struct o_10190c70_1 *)((struct o_10191c60_18 *)ecx), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), in_zf, (*out_edi), (struct o_10190c70_1 *)(*out_esi), 0xfu, edi, 0u, &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), pnx_callee_eax);
        }
        t17 = (*out_edx);
        eax = t16;
        edx = t17;
    }
E_10192fdd:;
    self->f_18->f_24 = edi;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = edx;
    return eax;
L_10192fe8:;
E_10192fe8:;
    if (((uint16_t)arg2) != 3u)
    {
        eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)arg2);
    }
    else
    {
        eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)arg2);
    E_10192ff3:;
        t13 = (uint32_t)((int16_t)((struct o_100c3160_0 *)edx)->f_4c);
        self->f_20_4 = t13;
        edx = t13;
    }
E_10192ffa:;
    *out_eax = (uint32_t)((int16_t)eax);
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t14 = ((XI_AT(-24) FsCSKLogic_onInternalCommand(0u, (struct o_10190c70_1 *)((struct o_10191c60_18 *)ecx), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), in_zf, (*out_edi), (struct o_10190c70_1 *)(*out_esi), 0xfu, (uint32_t)((int16_t)eax), 0u, &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    }
    t15 = (*out_edx);
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = t15;
    return t14;
L_1019300c:;
E_1019300c:;
    *out_eax = eax;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t11 = ((XI_AT(-24) FsCSKLogic_onInternalCommand(0u, (struct o_10190c70_1 *)((struct o_10191c60_18 *)ecx), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), in_zf, (*out_edi), (struct o_10190c70_1 *)(*out_esi), 0xeu, 0u, 0u, &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    }
    t12 = (*out_edx);
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = t12;
    return t11;
L_1019301c:;
E_1019301c:;
    if (((struct o_10190c70_v590 *)((struct o_10191c60_v568 *)ecx)->f_18)->f_f0f8 != 1u)
    {
        goto L_10193046;
    }
E_10193034:;
    ((struct o_10191c60_v283 *)ecx)->f_1c = (uint8_t)1u;
    *out_eax = 1u;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t6 = ((XI_AT(-24) FsCSKLogic_onInternalCommand(0u, (struct o_10190c70_1 *)self->f_18, (*out_ebx), (*out_edi), (*out_edx), (*out_esi), in_zf, (*out_edi), (struct o_10190c70_1 *)(*out_esi), 5u, 0u, 0u, &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    }
    t7 = (*out_edx);
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = t7;
    return t6;
L_10193046:;
E_10193046:;
    t8 = (uint32_t)((int16_t)((struct o_100c3160_0 *)edx)->f_4c);
    self->f_20_4 = t8;
    *out_eax = 1u;
    *out_edx = t8;
    {
        pnx_callee_eax = (*out_eax);
        t9 = ((XI_AT(-24) FsCSKLogic_onInternalCommand(0u, (struct o_10190c70_1 *)((struct o_10191c60_18 *)ecx), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), in_zf, (*out_edi), (struct o_10190c70_1 *)(*out_esi), 4u, 0u, 0u, &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    }
    t10 = (*out_edx);
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = t10;
    return t9;
L_10193059:;
E_10193059:;
    *out_eax = eax;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t4 = ((XI_AT(-24) FsCSKLogic_onInternalCommand(0u, (struct o_10190c70_1 *)((struct o_10191c60_18 *)ecx), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), in_zf, (*out_edi), (struct o_10190c70_1 *)(*out_esi), 0x11u, 0u, 0u, &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    }
    t5 = (*out_edx);
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = t5;
    return t4;
L_10193069:;
E_10193069:;
    *out_eax = eax;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t2 = ((XI_AT(-24) FsCSKLogic_onInternalCommand(0u, (struct o_10190c70_1 *)((struct o_10191c60_18 *)ecx), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), in_zf, (*out_edi), (struct o_10190c70_1 *)(*out_esi), 0x12u, 0u, 0u, &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    }
    t3 = (*out_edx);
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = t3;
    return t2;
L_10193079:;
E_10193079:;
    if (eax != 2u)
    {
        goto L_1019315c;
    }
L_10193082:;
E_10193082:;
    t29 = ((uint32_t)eax & 0xffff0000u) | self->f_20_2;
    *out_edx = edx;
    (XI_AT(-20) CTkMenuCtrlData_SetCursol(0u, (struct o_10118db0_1 *)edx, 0u, 0u, in_df, t29, reg_ebp, (*out_ebx), (*out_edi), (*out_edx), (*out_esi), in_fswx, in_of, in_pf, in_sf, in_zf, (*out_edi), (struct o_10118db0_1 *)(*out_esi), t29, 0u, pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    t30 = (*out_edx);
    if ((((uint32_t)((int16_t)arg1)) - 1u) > 0x12u)
    {
        eax = ((uint32_t)((int16_t)arg1)) - 1u;
        edx = t30;
        goto L_101930d9;
    }
    edx = t30;
E_1019309d:;
    switch ((uint32_t)(((uint32_t)((int16_t)arg1)) - 1u))
    {
        case 0:
            ;
        case 1:
            goto L_101930de;
        case 2:
            ;
        case 3:
            ecx = 1u;
            goto L_101930f1;
        case 4:
            ;
        case 16:
            goto L_10193123;
        case 5:
            goto L_10193136;
        case 11:
            goto L_101930ac;
        case 17:
            goto L_101930cb;
        case 18:
            goto L_10193149;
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
            goto L_101930d9;
        default:
            XI_TRAP(0u, "switch");
    }
    return 0;
L_101930ac:;
E_101930ac:;
    if (((struct o_10190c70_v590 *)self->f_18->f_18)->f_f0f8 == 1u)
    {
        eax = ((uint32_t)((int16_t)arg1)) - 1u;
        ecx = (uintptr_t)self->f_18;
        edx = self->f_18->f_18;
        goto L_101930d2;
    }
    ecx = (uintptr_t)self->f_18;
    edx = self->f_18->f_18;
E_101930bf:;
    *out_eax = ((uint32_t)((int16_t)arg1)) - 1u;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t46 = ((XI_AT(-24) FsCSKLogic_onInternalCommand(0u, (struct o_10190c70_1 *)((struct o_10191c60_18 *)ecx), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), in_zf, (*out_edi), (struct o_10190c70_1 *)(*out_esi), 4u, 0u, 0u, &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    }
    t47 = (*out_edx);
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = t47;
    return t46;
L_101930cb:;
E_101930cb:;
    eax = ((uint32_t)((int16_t)arg1)) - 1u;
    ecx = (uintptr_t)self->f_18;
L_101930ce:;
E_101930ce:;
L_101930d2:;
E_101930d2:;
    *out_eax = eax;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t48 = ((XI_AT(-24) FsCSKLogic_onInternalCommand(0u, (struct o_10190c70_1 *)((struct o_10191c60_18 *)ecx), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), in_zf, (*out_edi), (struct o_10190c70_1 *)(*out_esi), 5u, 0u, 0u, &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    }
    t49 = (*out_edx);
    eax = t48;
    edx = t49;
L_101930d9:;
E_101930d9:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = edx;
    return eax;
L_101930de:;
E_101930de:;
    *out_eax = ((uint32_t)((int16_t)arg1)) - 1u;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t44 = ((XI_AT(-24) FsCSKLogic_onInternalCommand(0u, (struct o_10190c70_1 *)self->f_18, (*out_ebx), (*out_edi), (*out_edx), (*out_esi), in_zf, (*out_edi), (struct o_10190c70_1 *)(*out_esi), 4u, 0u, 0u, &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    }
    t45 = (*out_edx);
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = t45;
    return t44;
L_101930f1:;
E_101930f1:;
    *out_edx = edx;
    {
        l_18.f_0 = 0x3eu;
        t38 = (XI_AT(-28) CTkInputCtrl_fn_10123a70(4u, ((uint32_t)((int16_t)arg1)) - 1u, (*out_ebx), (*out_edx), 0x35u, 0xffffffffu, &pnx_callee_eax, out_ecx, out_edx));
    }
    t39 = (*out_edx);
    if (((uint8_t)t38) == 0u)
    {
        eax = t38;
        ecx = (uintptr_t)self->f_18;
        edx = t39;
        goto L_10193117;
    }
    eax = t38;
    ecx = (uintptr_t)self->f_18;
    edx = t39;
E_1019310b:;
    *out_eax = eax;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t40 = ((XI_AT(-24) FsCSKLogic_onInternalCommand(0u, (struct o_10190c70_1 *)((struct o_10191c60_18 *)ecx), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), in_zf, (*out_edi), (struct o_10190c70_1 *)(*out_esi), 0xau, (uint32_t)((int16_t)arg1), 0u, &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    }
    t41 = (*out_edx);
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = t41;
    return t40;
L_10193117:;
E_10193117:;
    *out_eax = eax;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t42 = ((XI_AT(-24) FsCSKLogic_onInternalCommand(0u, (struct o_10190c70_1 *)((struct o_10191c60_18 *)ecx), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), in_zf, (*out_edi), (struct o_10190c70_1 *)(*out_esi), 9u, (uint32_t)((int16_t)arg1), 0u, &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    }
    t43 = (*out_edx);
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = t43;
    return t42;
L_10193123:;
E_10193123:;
    *out_eax = ((uint32_t)((int16_t)arg1)) - 1u;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t36 = ((XI_AT(-24) FsCSKLogic_onInternalCommand(0u, (struct o_10190c70_1 *)self->f_18, (*out_ebx), (*out_edi), (*out_edx), (*out_esi), in_zf, (*out_edi), (struct o_10190c70_1 *)(*out_esi), 8u, 0u, 0u, &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    }
    t37 = (*out_edx);
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = t37;
    return t36;
L_10193136:;
E_10193136:;
    *out_eax = ((uint32_t)((int16_t)arg1)) - 1u;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t34 = ((XI_AT(-24) FsCSKLogic_onInternalCommand(0u, (struct o_10190c70_1 *)self->f_18, (*out_ebx), (*out_edi), (*out_edx), (*out_esi), in_zf, (*out_edi), (struct o_10190c70_1 *)(*out_esi), 0xbu, 0u, 0u, &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    }
    t35 = (*out_edx);
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = t35;
    return t34;
L_10193149:;
E_10193149:;
    *out_eax = ((uint32_t)((int16_t)arg1)) - 1u;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t32 = ((XI_AT(-24) FsCSKLogic_onInternalCommand(0u, (struct o_10190c70_1 *)self->f_18, (*out_ebx), (*out_edi), (*out_edx), (*out_esi), in_zf, (*out_edi), (struct o_10190c70_1 *)(*out_esi), 0xdu, 0u, 0u, &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    }
    t33 = (*out_edx);
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = t33;
    return t32;
L_1019315c:;
E_1019315c:;
    if (eax != 3u)
    {
        goto L_101930d9;
    }
E_10193165:;
    if ((((uint32_t)((int16_t)arg1)) - 1u) > 0x12u)
    {
        eax = ((uint32_t)((int16_t)arg1)) - 1u;
        goto L_101930d9;
    }
E_10193174:;
    switch ((uint32_t)(((uint32_t)((int16_t)arg1)) - 1u))
    {
        case 0:
            ;
        case 1:
            ;
        case 17:
            eax = ((uint32_t)((int16_t)arg1)) - 1u;
            edx = 0u;
            goto L_101930ce;
        case 4:
            ;
        case 16:
            eax = ((uint32_t)((int16_t)arg1)) - 1u;
            edx = 1u;
            goto L_10192faa;
        case 5:
            edx = 2u;
            goto L_101931a3;
        case 11:
            edx = 3u;
            goto L_10193183;
        case 18:
            eax = ((uint32_t)((int16_t)arg1)) - 1u;
            edx = 4u;
            goto L_101931b3;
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
            goto L_101930d9;
        default:
            XI_TRAP(0u, "switch");
    }
    return 0;
L_10193183:;
E_10193183:;
    if (((struct o_10190c70_v590 *)((struct o_10191c60_v568 *)ecx)->f_18)->f_f0f8 == 1u)
    {
        eax = ((struct o_10191c60_v568 *)ecx)->f_18;
        goto L_101930d2;
    }
    eax = ((struct o_10191c60_v568 *)ecx)->f_18;
E_10193197:;
    *out_eax = eax;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t25 = ((XI_AT(-24) FsCSKLogic_onInternalCommand(0u, (struct o_10190c70_1 *)((struct o_10191c60_18 *)ecx), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), in_zf, (*out_edi), (struct o_10190c70_1 *)(*out_esi), 4u, 0u, 0u, &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    }
    t26 = (*out_edx);
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = t26;
    return t25;
L_101931a3:;
E_101931a3:;
    *out_eax = ((uint32_t)((int16_t)arg1)) - 1u;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t23 = ((XI_AT(-24) FsCSKLogic_onInternalCommand(0u, (struct o_10190c70_1 *)((struct o_10191c60_18 *)ecx), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), in_zf, (*out_edi), (struct o_10190c70_1 *)(*out_esi), 0xbu, 0u, 0u, &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    }
    t24 = (*out_edx);
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = t24;
    return t23;
L_101931b3:;
E_101931b3:;
    *out_eax = eax;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t21 = ((XI_AT(-24) FsCSKLogic_onInternalCommand(0u, (struct o_10190c70_1 *)((struct o_10191c60_18 *)ecx), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), in_zf, (*out_edi), (struct o_10190c70_1 *)(*out_esi), 0xdu, 0u, 0u, &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    }
    t22 = (*out_edx);
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = t22;
    return t21;
}

#undef l_18
#undef l_4
#undef l_8

/* the judge's shim includes this file and calls it with 32-bit words */
#define FsCSKTools_OnKeyDown(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21, a22, a23, a24) ((uint32_t)(uintptr_t)(XI_SP(a18) FsCSKTools_OnKeyDown(((a0) == 0x10192f72u ? 1u : (a0) == 0x10192f81u ? 2u : (a0) == 0x10192f8au ? 3u : (a0) == 0x10192f9bu ? 4u : (a0) == 0x10192faau ? 5u : (a0) == 0x10192fbau ? 6u : (a0) == 0x10192fcau ? 7u : (a0) == 0x10192fd3u ? 8u : (a0) == 0x10192fddu ? 9u : (a0) == 0x10192fe8u ? 10u : (a0) == 0x10192ff3u ? 11u : (a0) == 0x10192ffau ? 12u : (a0) == 0x1019300cu ? 13u : (a0) == 0x1019301cu ? 14u : (a0) == 0x10193034u ? 15u : (a0) == 0x10193046u ? 16u : (a0) == 0x10193059u ? 17u : (a0) == 0x10193069u ? 18u : (a0) == 0x10193079u ? 19u : (a0) == 0x10193082u ? 20u : (a0) == 0x1019309du ? 21u : (a0) == 0x101930acu ? 22u : (a0) == 0x101930bfu ? 23u : (a0) == 0x101930cbu ? 24u : (a0) == 0x101930ceu ? 25u : (a0) == 0x101930d2u ? 26u : (a0) == 0x101930d9u ? 27u : (a0) == 0x101930deu ? 28u : (a0) == 0x101930f1u ? 29u : (a0) == 0x1019310bu ? 30u : (a0) == 0x10193117u ? 31u : (a0) == 0x10193123u ? 32u : (a0) == 0x10193136u ? 33u : (a0) == 0x10193149u ? 34u : (a0) == 0x1019315cu ? 35u : (a0) == 0x10193165u ? 36u : (a0) == 0x10193174u ? 37u : (a0) == 0x10193183u ? 38u : (a0) == 0x10193197u ? 39u : (a0) == 0x101931a3u ? 40u : (a0) == 0x101931b3u ? 41u : 0u), (struct o_10192f60_1 *)(uintptr_t)(a1), (a2), (a3), (uintptr_t)(uintptr_t)(a4), (a5), (a6), (a7), (uintptr_t)(uintptr_t)(a8), (a9), (uintptr_t)(uintptr_t)(a10), (a11), (a12), (a13), (a14), (a15), (uintptr_t)(uintptr_t)(a16), (struct o_10192f60_1 *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a19), (uintptr_t *)(uintptr_t)(a20), (uintptr_t *)(uintptr_t)(a21), (uintptr_t *)(uintptr_t)(a22), (uintptr_t *)(uintptr_t)(a23), (uintptr_t *)(uintptr_t)(a24))))
