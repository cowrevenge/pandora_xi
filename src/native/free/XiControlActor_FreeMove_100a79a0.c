/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100a79a0 */
#define XI_TYPED
#include "XiControlActor_FreeMove_100a79a0.h"
#include "CXiControlActor_GetSpeed_100aaef0.h"
#include "KzObject_SetPosFromVec_10028200.h"
#include "MathVector_Nop_100279a0.h"
#include "MathVector_ReturnThis_10027990.h"
#include "VCalibrate2_fn_10026eb0_10026eb0.h"
#include "XiActorHandle_GetActor_10081550.h"
#include "camera_manager_get_current_camera_10015250.h"
#include "matrix44_rotate_y_10027bd0.h"
#include "matrix44_set_identity_100279b0.h"
#include "sceVu0InnerProduct_10027530.h"
#include "sceVu0OuterProduct_10027550.h"
#include "vec3_normalize_copy_10027510.h"
#include "vec3_sub_10027120.h"

uint32_t XiControlActor_FreeMove(uint32_t pnx_entry, struct o_100a79a0_1 *self, uintptr_t arg1, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_fswx, struct o_100a79a0_1 *machine_esi, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_eax, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_98 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-152)))
#define l_94 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-148)))
#define l_90 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-144)))
#define l_8c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-140)))
#define l_88 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-136)))
#define l_84 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-132)))
#define l_80 (*(struct o_10003890_v392 **)(uintptr_t)(xi_my + (-128)))
#define l_7c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-124)))
#define l_78 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-120)))
#define l_74 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-116)))
#define l_70 (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-112)))
#define l_6c (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-108)))
#define l_68 (*(struct x_YmMcb *)(uintptr_t)(xi_my + (-104)))
#define l_64 (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-100)))
#define l_5c (*(struct x_YmMcb *)(uintptr_t)(xi_my + (-92)))
#define l_50 (*(struct o_10003890_v392 *)(uintptr_t)(xi_my + (-80)))
#define l_40 (*(struct o_10003890_v407 *)(uintptr_t)(xi_my + (-64)))
#else
    struct o_10005a40_v6732 l_98;
    struct o_10005a40_v6732 l_94;
    struct o_10005a40_v6732 l_90;
    struct o_10005a40_v6732 l_8c;
    struct o_10005a40_v6732 l_88;
    struct o_10005a40_v6732 l_84;
    struct o_10003890_v392 *l_80;
    struct o_100013c0_t3 l_7c;
    struct o_100013c0_t3 l_78;
    struct o_100013c0_t3 l_74;
    struct o_10005a40_v6653 l_70;
    struct o_10005a40_v6653 l_6c;
    struct x_YmMcb l_68;
    struct o_10005a40_v6653 l_64;
    struct x_YmMcb l_5c;
    struct o_10003890_v392 l_50;
    struct o_10003890_v407 l_40;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_esi = 0u;
    double d13;
    double d22;
    double d28;
    double d29;
    double d46;
    double d47;
    double d48;
    double d51;
    double d54;
    double d55;
    double d59;
    double d60;
    double d7;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uint32_t loc_74;
    uint32_t loc_78;
    uint32_t loc_7c;
    struct o_1001ad00_v459 *t1;
    uint32_t t10;
    uintptr_t t11;
    uint32_t t12;
    uint32_t t14;
    uint32_t t15;
    uint32_t t16;
    uintptr_t t17;
    uintptr_t t18;
    uintptr_t t19;
    uintptr_t t2;
    uintptr_t t20;
    uintptr_t t21;
    uintptr_t t23;
    uintptr_t t24;
    uint32_t t25;
    uintptr_t t26;
    uint32_t t27;
    uint32_t t3;
    uintptr_t t30;
    uintptr_t t31;
    uint32_t t32;
    uintptr_t t33;
    uintptr_t t34;
    uintptr_t t35;
    uintptr_t t36;
    struct o_10014390_v530 **t37;
    struct o_100a79a0_v170 *t38;
    uintptr_t t39;
    struct o_1001e4d0_v6 *t4;
    uintptr_t t40;
    struct o_10014390_v530 *t41;
    struct o_10003890_v392 *t42;
    uintptr_t t43;
    uint32_t t44;
    uint32_t t45;
    struct o_100a79a0_v195 *t49;
    uint32_t t5;
    uintptr_t t50;
    uintptr_t t52;
    uintptr_t t53;
    uintptr_t t56;
    uintptr_t t57;
    uintptr_t t58;
    uint32_t t6;
    uintptr_t t61;
    uintptr_t t62;
    uint32_t t63;
    uint32_t t8;
    uint32_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            self = machine_esi;
            in_edi = l_7c.f_0;
            in_esi = l_78.f_0;
            in_ebx = l_74.f_0;
            *out_ebx = l_74.f_0;
            *out_edi = l_7c.f_0;
            *out_esi = l_78.f_0;
            goto E_100a7a0b;
        case 2:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            self = machine_esi;
            in_edi = l_7c.f_0;
            in_esi = l_78.f_0;
            in_ebx = l_74.f_0;
            *out_ebx = l_74.f_0;
            *out_edi = l_7c.f_0;
            *out_esi = l_78.f_0;
            goto E_100a7a1e;
        case 3:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            self = machine_esi;
            in_edi = l_7c.f_0;
            in_esi = l_78.f_0;
            in_ebx = l_74.f_0;
            *out_ebx = l_74.f_0;
            *out_edi = l_7c.f_0;
            *out_esi = l_78.f_0;
            goto E_100a7a35;
        case 4:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            self = machine_esi;
            goto E_100a7a50;
        case 5:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            self = machine_esi;
            goto E_100a7a94;
        case 6:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            self = machine_esi;
            goto E_100a7aa5;
        case 7:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            self = machine_esi;
            goto E_100a7aae;
        case 8:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            self = machine_esi;
            goto E_100a7ace;
        case 9:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            goto E_100a7b52;
        case 10:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            loc_7c = l_7c.f_0;
            loc_78 = l_78.f_0;
            loc_74 = l_74.f_0;
            goto E_100a7b60;
        default:
            break;
    }
    l_74.f_0 = in_ebx;
    l_78.f_0 = in_esi;
    l_7c.f_0 = in_edi;
    *out_ecx = (uintptr_t)self;
    *out_edx = in_edx;
    t1 = (camera_manager_get_current_camera(&pnx_callee_eax), ((struct o_1001ad00_v459 *)pnx_callee_eax));
    t2 = (*out_ecx);
    t3 = (uint32_t)(*out_edx);
    *out_edx = t3;
    t4 = (camera_manager_get_current_camera(&pnx_callee_eax), ((struct o_1001e4d0_v6 *)pnx_callee_eax));
    t5 = (uint32_t)(*out_edx);
    t6 = *(uint32_t *)&t1->f_24;
    *(uint32_t *)&l_6c.f_0 = t6;
    d7 = (double)((float)(-((double)t4->f_2c)));
    l_70.f_0 = (float)((float)d7);
    *out_edx = t5;
    {
        pnx_callee_eax = (*out_eax);
        t8 = (MathVector_ReturnThis((uintptr_t)(&l_40), &pnx_callee_eax), (uint32_t)pnx_callee_eax);
    }
    t9 = (uint32_t)(*out_edx);
    *out_edx = t9;
    t10 = matrix44_set_identity(&l_40);
    t11 = (*out_ecx);
    t12 = (uint32_t)(*out_edx);
    d13 = xi_fr(pnx_fcw, atan2((double)l_70.f_0, (double)l_6c.f_0));
    l_80 = (struct o_10003890_v392 *)t11;
    *(float *)((unsigned char *)&l_80) = (float)((float)((double)((float)d13)));
    *out_edx = t12;
    t14 = (XI_AT(-132) matrix44_rotate_y((void *)(&l_40), xi_as_f32(cow_f2bits((double)((float)d13))), pnx_st, pnx_top, pnx_fcw, &pnx_callee_eax, out_edx));
    t15 = (uint32_t)(*out_edx);
    l_80 = (struct o_10003890_v392 *)arg1;
    *out_edx = t15;
    t16 = (uint32_t)(XI_AT(-132) KzObject_SetPosFromVec((struct o_100235c0_2 *)(&l_40), (struct o_10003890_v392 *)arg1, (*out_edi), (*out_edx), (*out_esi), &pnx_callee_eax, out_edx));
    t17 = (*out_ecx);
    t18 = (*out_edx);
    if ((*((uint8_t *)((unsigned char *)&g_10487f58.a_4[9] + 1))) == 0u)
    {
        eax = (t16 & 0xffffff00u) | (*((uint8_t *)((unsigned char *)&g_10487f58.a_4[9] + 1)));
        edx = t18;
        loc_74 = in_ebx;
        loc_78 = in_esi;
        loc_7c = in_edi;
    }
    else
    {
        eax = (t16 & 0xffffff00u) | (*((uint8_t *)((unsigned char *)&g_10487f58.a_4[9] + 1)));
        ecx = t17;
        edx = t18;
    E_100a7a0b:;
        if (((double)((struct o_10487f64 *)&g_10487f58.a_4[2])->f_0) != ((double)g_103295d8))
        {
            eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw((double)((struct o_10487f64 *)&g_10487f58.a_4[2])->f_0, (double)g_103295d8, (*pnx_top), 0u, in_fswx));
            goto L_100a7a35;
        }
        eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw((double)((struct o_10487f64 *)&g_10487f58.a_4[2])->f_0, (double)g_103295d8, (*pnx_top), 0u, in_fswx));
    E_100a7a1e:;
        if (((double)(*((float *)&g_10487f58.a_4[4]))) == ((double)g_103295d8))
        {
            eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw((double)(*((float *)&g_10487f58.a_4[4])), (double)g_103295d8, (*pnx_top), 0u, in_fswx));
            loc_74 = in_ebx;
            loc_78 = in_esi;
            loc_7c = in_edi;
            goto L_100a7b60;
        }
        eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw((double)(*((float *)&g_10487f58.a_4[4])), (double)g_103295d8, (*pnx_top), 0u, in_fswx));
    L_100a7a35:;
    E_100a7a35:;
        l_80 = (struct o_10003890_v392 *)(((struct o_10487f64 *)&g_10487f58.a_4[2]));
        l_84.f_0 = arg1;
        *out_eax = eax;
        *out_ecx = ecx;
        *out_edx = edx;
        t19 = sceVu0InnerProduct((struct o_10003890_v392 *)arg1, (struct o_10003890_v392 *)(((struct o_10487f64 *)&g_10487f58.a_4[2])), pnx_st, pnx_top, pnx_fcw);
        t20 = (*out_ecx);
        t21 = (*out_edx);
        d22 = xi_fpop(pnx_st, pnx_top);
        if (!(d22 < ((double)g_103295d8)))
        {
            eax = ((uint32_t)t19 & 0xffff0000u) | ((uint16_t)xi_fsw(d22, (double)g_103295d8, (*pnx_top), 0u, in_fswx));
            ecx = t20;
            edx = t21;
        }
        else
        {
            eax = ((uint32_t)t19 & 0xffff0000u) | ((uint16_t)xi_fsw(d22, (double)g_103295d8, (*pnx_top), 0u, in_fswx));
            ecx = t20;
        E_100a7a50:;
            l_80 = (struct o_10003890_v392 *)arg1;
            l_84.f_0 = (uintptr_t)(&l_50);
            *out_ecx = ecx;
            *out_edx = (uintptr_t)(&l_50);
            {
                l_7c.f_0 = l_7c.f_0;
                vec3_normalize_copy((uintptr_t)(&l_50), arg1, (*out_eax), (*out_esi), (*out_esi), (*out_esi), &pnx_callee_eax, &pnx_callee_esi);
            }
            t23 = (*out_ecx);
            t24 = (*out_edx);
            l_88.f_0 = (uintptr_t)(((struct o_10487f64 *)&g_10487f58.a_4[2]));
            l_8c.f_0 = (uintptr_t)(&l_5c);
            {
                l_84.f_0 = (uintptr_t)(&l_50);
                vec3_normalize_copy((uintptr_t)(&l_5c), (uintptr_t)(((struct o_10487f64 *)&g_10487f58.a_4[2])), (*out_eax), (*out_esi), (*out_esi), (*out_esi), &pnx_callee_eax, &pnx_callee_esi);
            }
            l_90.f_0 = (uintptr_t)(&l_5c);
            l_94.f_0 = (uintptr_t)(&l_50);
            l_98.f_0 = (uintptr_t)(&l_68);
            *out_eax = (uintptr_t)(&l_68);
            *out_ecx = (uintptr_t)(&l_5c);
            *out_edx = (uintptr_t)(&l_50);
            t25 = (uint32_t)(XI_AT(-156) sceVu0OuterProduct((uintptr_t)(&l_68), &l_50, (struct o_10003890_v392 *)(&l_5c), (*out_edx), pnx_st, pnx_top, pnx_fcw, &pnx_callee_eax, out_edx));
            t26 = (*out_ecx);
            t27 = (uint32_t)(*out_edx);
            d28 = (double)l_64.f_0;
            if ((xi_fsw(d28, (double)g_1032dfa0, (*pnx_top), 0u, in_fswx) & 0x4100u) != 0u)
            {
                eax = xi_fsw(d28, (double)g_1032dfa0, (*pnx_top), 0u, in_fswx) & 0x4100u;
                ecx = t26;
                edx = t27;
            }
            else
            {
                eax = xi_fsw(d28, (double)g_1032dfa0, (*pnx_top), 0u, in_fswx) & 0x4100u;
                ecx = t26;
                edx = t27;
            E_100a7a94:;
                d29 = (double)l_64.f_0;
                if (!(d29 < ((double)g_1032df40)))
                {
                    eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw(d29, (double)g_1032df40, (*pnx_top), 0u, in_fswx));
                }
                else
                {
                    eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw(d29, (double)g_1032df40, (*pnx_top), 0u, in_fswx));
                E_100a7aa5:;
                    l_80 = 0;
                    *out_ebx = arg1;
                    *out_ecx = (uintptr_t)self;
                    *out_edx = (uint32_t)edx;
                    t30 = XI_CALL_AT(-124, (uintptr_t)c_100a6070, 0x7u, (uintptr_t)eax, (uintptr_t)(*out_ecx), (uintptr_t)((uint32_t)(*out_edx)), 1u, (uintptr_t)0u);
                    t31 = (*out_ecx);
                    t32 = (uint32_t)(*out_edx);
                    eax = t30;
                    ecx = t31;
                    edx = t32;
                }
            }
        }
    E_100a7aae:;
        l_80 = (struct o_10003890_v392 *)(((struct o_10487f64 *)&g_10487f58.a_4[2]));
        l_84.f_0 = arg1;
        *out_eax = eax;
        *out_edx = edx;
        t33 = VCalibrate2_fn_10026eb0((struct o_10026eb0_0 *)arg1, (struct o_10026eb0_1 *)(((struct o_10487f64 *)&g_10487f58.a_4[2])), &pnx_callee_eax, out_edx);
        t34 = (*out_edx);
        *out_edx = t34;
        t35 = (XI_AT(-128) XiActorHandle_GetActor((struct o_10081550_0 *)(((struct o_10487f74 *)&g_10487f58.a_4[6])), (*out_edx), (*out_esi), &pnx_callee_eax, out_edx));
        t36 = (*out_edx);
        if (t35 == 0)
        {
            eax = t35;
            edx = t36;
            loc_74 = l_74.f_0;
            loc_78 = l_78.f_0;
            loc_7c = l_7c.f_0;
        }
        else
        {
            eax = t35;
            edx = t36;
        E_100a7ace:;
            *out_eax = eax;
            t37 = ((struct o_10014390_v530 **)(XI_AT(-128) XiActorHandle_GetActor((struct o_10081550_0 *)(((struct o_10487f74 *)&g_10487f58.a_4[6])), (*out_edx), (*out_esi), &pnx_callee_eax, out_edx)));
            *out_edx = (uintptr_t)self->f_0;
            t38 = self->f_0;
            t39 = XI_CALL_AT(-124, (uintptr_t)t38->f_1bc, 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 0u);
            t40 = (*out_edx);
            l_80 = (struct o_10003890_v392 *)t39;
            *out_eax = (uintptr_t)(*t37);
            *out_edx = t40;
            t41 = *t37;
            t42 = (struct o_10003890_v392 *)XI_CALL_AT(-124, (uintptr_t)(*(uint32_t *)((unsigned char *)t41 + 444)), 0x12u, (uintptr_t)0u, (uintptr_t)t37, (uintptr_t)0u, 1u, (uintptr_t)t39);
            t43 = (*out_edx);
            l_84.f_0 = (uintptr_t)t42;
            l_88.f_0 = (uintptr_t)(&l_50);
            *out_edx = t43;
            {
                pnx_callee_eax = (*out_eax);
                t44 = (uint32_t)(vec3_sub(&l_50, t42, l_80, &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax);
            }
            t45 = (uint32_t)(*out_edx);
            d46 = (double)((struct o_10005a40_v6653 *)&l_50.f_8)->f_0;
            d47 = (double)l_50.f_0;
            d48 = (double)((float)xi_fr(pnx_fcw, xi_fr(pnx_fcw, d46 * d46) + xi_fr(pnx_fcw, d47 * d47)));
            l_6c.f_0 = (float)((float)d48);
            *out_edx = t45;
            t49 = ((struct o_100a79a0_v195 *)(XI_AT(-128) XiActorHandle_GetActor((struct o_10081550_0 *)(((struct o_10487f74 *)&g_10487f58.a_4[6])), (*out_edx), (*out_esi), &pnx_callee_eax, out_edx)));
            t50 = (*out_edx);
            d51 = xi_fr(pnx_fcw, sqrt((double)l_6c.f_0));
            l_80 = (struct o_10003890_v392 *)self;
            l_6c.f_0 = (float)((float)((double)((float)d51)));
            *out_edx = t50;
            t52 = (XI_AT(-132) CXiControlActor_GetSpeed((struct o_100a79a0_v195 *)self, pnx_st, pnx_top, pnx_fcw, &pnx_callee_eax));
            t53 = (*out_edx);
            d54 = xi_fpop(pnx_st, pnx_top);
            d55 = xi_fr(pnx_fcw, ((double)l_6c.f_0) - d54);
            l_80 = (struct o_10003890_v392 *)t49;
            l_6c.f_0 = (float)((float)((double)((float)d55)));
            *out_ecx = (uintptr_t)self;
            *out_edx = t53;
            t56 = (XI_AT(-132) CXiControlActor_GetSpeed(t49, pnx_st, pnx_top, pnx_fcw, &pnx_callee_eax));
            t57 = (*out_ecx);
            t58 = (*out_edx);
            d59 = xi_fpop(pnx_st, pnx_top);
            d60 = xi_fr(pnx_fcw, ((double)l_6c.f_0) - d59);
            if (!(d60 < ((double)g_103295d8)))
            {
                eax = ((uint32_t)t56 & 0xffff0000u) | ((uint16_t)xi_fsw(d60, (double)g_103295d8, (*pnx_top), 0u, in_fswx));
                edx = t58;
                loc_74 = l_74.f_0;
                loc_78 = l_78.f_0;
                loc_7c = l_7c.f_0;
            }
            else
            {
                eax = ((uint32_t)t56 & 0xffff0000u) | ((uint16_t)xi_fsw(d60, (double)g_103295d8, (*pnx_top), 0u, in_fswx));
                ecx = t57;
                edx = t58;
            E_100a7b52:;
                l_80 = (struct o_10003890_v392 *)(((struct o_10487f8c *)&g_10487f58.a_4[12]));
                l_84.f_0 = arg1;
                *out_eax = eax;
                *out_edx = edx;
                t61 = VCalibrate2_fn_10026eb0((struct o_10026eb0_0 *)arg1, (struct o_10026eb0_1 *)(((struct o_10487f8c *)&g_10487f58.a_4[12])), &pnx_callee_eax, out_edx);
                t62 = (*out_edx);
                eax = t61;
                edx = t62;
                loc_74 = l_74.f_0;
                loc_78 = l_78.f_0;
                loc_7c = l_7c.f_0;
            }
        }
    }
L_100a7b60:;
E_100a7b60:;
    *out_eax = eax;
    MathVector_Nop();
    t63 = 0u;
    *out_ebx = l_74.f_0;
    *out_esi = l_78.f_0;
    *out_edi = l_7c.f_0;
    return t63;
}

#undef l_40
#undef l_50
#undef l_5c
#undef l_64
#undef l_68
#undef l_6c
#undef l_70
#undef l_74
#undef l_78
#undef l_7c
#undef l_80
#undef l_84
#undef l_88
#undef l_8c
#undef l_90
#undef l_94
#undef l_98

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiControlActor_FreeMove(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18) (XI_SP(a9) XiControlActor_FreeMove(((a0) == 0x100a7a0bu ? 1u : (a0) == 0x100a7a1eu ? 2u : (a0) == 0x100a7a35u ? 3u : (a0) == 0x100a7a50u ? 4u : (a0) == 0x100a7a94u ? 5u : (a0) == 0x100a7aa5u ? 6u : (a0) == 0x100a7aaeu ? 7u : (a0) == 0x100a7aceu ? 8u : (a0) == 0x100a7b52u ? 9u : (a0) == 0x100a7b60u ? 10u : 0u), (struct o_100a79a0_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (a3), (a4), (a5), (a6), (a7), (struct o_100a79a0_1 *)(uintptr_t)(a8), (a10), (a11), (a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18)))
