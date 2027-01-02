/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100a9fc0 */
#define XI_TYPED
#include "XiControlActor_ApproachControl_100a9fc0.h"
#include "CTkInputCtrl_fn_10014cf0_10014cf0.h"
#include "VCalibrate2_fn_10026eb0_10026eb0.h"
#include "XiControlActor_GetApproachPoint_100aa4e0.h"
#include "XiSkeletonActor_GetAttackReach_100d4b90.h"
#include "YmCameraManager_fn_100274b0_100274b0.h"
#include "fn_10026e90_10026e90.h"
#include "sceVu0InnerProduct_10027530.h"
#include "vec3_sub_10027120.h"

uintptr_t XiControlActor_ApproachControl(uint32_t pnx_entry, struct o_100a9fc0_1 *self, uintptr_t in_eax, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t in_fswx, uintptr_t machine_edi, struct o_100a9fc0_1 *machine_esi, uintptr_t arg_0x4, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_48 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-72)))
#define l_44 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-68)))
#define l_40 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-64)))
#define l_3c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-60)))
#define l_38 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-56)))
#define l_34 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-52)))
#define l_30 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-48)))
#define l_2c (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-44)))
#define l_28 (*(struct o_10003890_v392 *)(uintptr_t)(xi_my + (-40)))
#define l_1c (*(struct o_10003890_v392 *)(uintptr_t)(xi_my + (-28)))
#define l_10 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-16)))
#define l_8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10005a40_v6732 l_48;
    struct o_10005a40_v6732 l_44;
    struct o_10005a40_v6732 l_40;
    struct o_10005a40_v6732 l_3c;
    struct o_10005a40_v6732 l_38;
    struct o_10005a40_v6732 l_34;
    struct o_10005a40_v6732 l_30;
    struct o_10005a40_v6653 l_2c;
    struct o_10003890_v392 l_28;
    struct o_10003890_v392 l_1c;
    struct o_100013c0_t3 l_10;
    struct o_100013c0_t3 l_8;
    struct o_100013c0_t3 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    double d11;
    double d14;
    double d15;
    double d18;
    double d19;
    double d20;
    double d21;
    double d3;
    double d30;
    double d34;
    double d35;
    double d36;
    double d38;
    double d4;
    double d42;
    double d43;
    double d44;
    double d45;
    double d46;
    double d47;
    double d51;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    double loc_2c_f;
    uintptr_t loc_38;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t12;
    uintptr_t t13;
    uint32_t t16;
    uintptr_t t17;
    uintptr_t t2;
    uintptr_t t22;
    uintptr_t t23;
    uintptr_t t24;
    uintptr_t t25;
    struct o_10052820_2 *t26;
    uint32_t t27;
    uintptr_t t28;
    uintptr_t t29;
    uintptr_t t31;
    uintptr_t t32;
    uintptr_t t33;
    uintptr_t t37;
    uintptr_t t39;
    uint32_t t40;
    uintptr_t t41;
    uintptr_t t48;
    uintptr_t t49;
    uintptr_t t5;
    uintptr_t t50;
    uintptr_t t52;
    uintptr_t t6;
    struct o_10052820_2 *t7;
    uint32_t t8;
    uintptr_t t9;
    double x0;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100a9fc0_1 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_34.f_0;
            in_esi = l_30.f_0;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            *out_edi = l_34.f_0;
            *out_esi = l_30.f_0;
            goto E_100a9fcc;
        case 2:
            eax = (*out_eax);
            self = ((struct o_100a9fc0_1 *)(*out_ecx));
            edx = (*out_edx);
            edi = machine_edi;
            loc_38 = l_38.f_0;
            in_edi = l_34.f_0;
            in_esi = l_30.f_0;
            loc_2c_f = l_2c.f_0;
            *out_edi = l_34.f_0;
            *out_esi = l_30.f_0;
            goto E_100aa000;
        case 3:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100a9fc0_1 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            goto E_100aa005;
        case 4:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100a9fc0_1 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            loc_38 = l_38.f_0;
            goto E_100aa019;
        case 5:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100a9fc0_1 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_100aa028;
        case 6:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100a9fc0_1 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_100aa038;
        case 7:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100a9fc0_1 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            goto E_100aa04a;
        case 8:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100a9fc0_1 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            goto E_100aa07f;
        case 9:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100a9fc0_1 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            goto E_100aa08c;
        case 10:
            eax = (*out_eax);
            self = ((struct o_100a9fc0_1 *)(*out_ecx));
            edx = (*out_edx);
            edi = machine_edi;
            loc_38 = l_38.f_0;
            in_edi = l_34.f_0;
            in_esi = l_30.f_0;
            loc_2c_f = l_2c.f_0;
            *out_edi = l_34.f_0;
            *out_esi = l_30.f_0;
            goto E_100aa0a8;
        case 11:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100a9fc0_1 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            goto E_100aa0ad;
        case 12:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100a9fc0_1 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            loc_38 = l_38.f_0;
            goto E_100aa0c1;
        case 13:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100a9fc0_1 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_100aa0d0;
        case 14:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100a9fc0_1 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_100aa0e0;
        case 15:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100a9fc0_1 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            goto E_100aa0f5;
        case 16:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100a9fc0_1 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            goto E_100aa108;
        case 17:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100a9fc0_1 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            goto E_100aa11e;
        case 18:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100a9fc0_1 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            goto E_100aa12f;
        case 19:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100a9fc0_1 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            goto E_100aa145;
        case 20:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100a9fc0_1 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            goto E_100aa14f;
        case 21:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100a9fc0_1 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_100aa169;
        case 22:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100a9fc0_1 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_100aa179;
        case 23:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100a9fc0_1 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_esi;
            goto E_100aa1aa;
        default:
            break;
    }
    l_30.f_0 = in_esi;
    l_34.f_0 = in_edi;
    *out_edx = in_edx;
    t1 = CTkInputCtrl_fn_10014cf0(in_eax, in_fswx, pnx_st, pnx_top, pnx_fcw);
    t2 = (*out_edx);
    d3 = xi_fpop(pnx_st, pnx_top);
    eax = t1;
    edx = t2;
    x0 = d3;
E_100a9fcc:;
    l_2c.f_0 = (float)((float)((double)((float)x0)));
    d4 = xi_fr(pnx_fcw, ((double)self->f_108) - ((double)((float)x0)));
    self->f_108 = (float)((float)d4);
    t5 = self->f_110;
    l_38.f_0 = t5;
    l_3c.f_0 = (uintptr_t)self;
    l_40.f_0 = (uintptr_t)(&l_1c);
    if (!(d4 <= ((double)g_103295d8)))
    {
        eax = t5;
        loc_2c_f = (double)((float)x0);
        loc_38 = t5;
        goto L_100aa0a8;
    }
    eax = t5;
    loc_38 = t5;
E_100aa000:;
    *out_ecx = (uintptr_t)self;
    (XI_AT(-68) XiControlActor_GetApproachPoint((struct o_10003640_1 *)(&l_1c), (struct o_100a79a0_1 *)self, ((struct o_100aa4e0_v8 **)loc_38), (*out_edi), (*out_edx), (*out_esi), in_fswx, pnx_st, pnx_top, pnx_fcw, &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    t6 = (*out_ecx);
    ecx = t6;
E_100aa005:;
    t7 = ((struct o_10052820_2 *)arg_0x4);
    l_38.f_0 = (uintptr_t)t7;
    l_3c.f_0 = (uintptr_t)(&l_1c);
    l_40.f_0 = (uintptr_t)(&l_28);
    *out_eax = (uintptr_t)(&l_28);
    {
        pnx_callee_eax = (*out_eax);
        t8 = (vec3_sub(&l_28, &l_1c, (struct o_10003890_v392 *)t7, &pnx_callee_eax, out_ecx, out_edx), (uint32_t)pnx_callee_eax);
    }
    eax = t8;
    edi = (uintptr_t)t7;
E_100aa019:;
    l_44.f_0 = (uintptr_t)(&l_28);
    l_48.f_0 = (uintptr_t)(&l_28);
    *out_eax = eax;
    *out_edx = (uintptr_t)(&l_28);
    t9 = sceVu0InnerProduct(&l_28, &l_28, pnx_st, pnx_top, pnx_fcw);
    t10 = (*out_edx);
    d11 = xi_fpop(pnx_st, pnx_top);
    eax = t9;
    edx = t10;
    x0 = d11;
E_100aa028:;
    arg_0x4 = xi_as_u32((float)((float)xi_fr(pnx_fcw, sqrt(x0))));
    *out_edx = edx;
    (XI_AT(-56) XiSkeletonActor_GetAttackReach((struct o_100a79a0_v195 *)self, pnx_st, pnx_top, pnx_fcw, &pnx_callee_eax, out_edx));
    t12 = (*out_ecx);
    t13 = (*out_edx);
    d14 = xi_fpop(pnx_st, pnx_top);
    ecx = t12;
    edx = t13;
    x0 = d14;
E_100aa038:;
    d15 = xi_fr(pnx_fcw, ((double)xi_as_f32((uint32_t)arg_0x4)) - x0);
    l_38.f_0 = (uintptr_t)(&l_28);
    arg_0x4 = xi_as_u32((float)((float)d15));
    *out_edx = edx;
    t16 = (uint32_t)YmCameraManager_fn_100274b0(&l_28, (uintptr_t)(&l_28), in_fswx, pnx_st, pnx_top, pnx_fcw);
    t17 = (*out_edx);
    eax = t16;
    edx = t17;
E_100aa04a:;
    d18 = xi_fr(pnx_fcw, ((double)l_28.f_0) * ((double)xi_as_f32((uint32_t)arg_0x4)));
    l_3c.f_0 = (uintptr_t)((struct o_10003890_v392 *)edi);
    l_40.f_0 = (uintptr_t)(&self->a_13c[72].f_8_4);
    d19 = xi_fr(pnx_fcw, d18 + ((double)((struct o_10003890_v392 *)edi)->f_0));
    ((struct o_10003890_v392 *)edi)->f_0 = (float)((float)d19);
    d20 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)((struct o_10005a40_v6653 *)&l_28.f_4)->f_0) * ((double)xi_as_f32((uint32_t)arg_0x4))) + ((double)((struct o_10003890_v392 *)edi)->f_4));
    ((struct o_10003890_v392 *)edi)->f_4 = (float)((float)d20);
    d21 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)((struct o_10005a40_v6653 *)&l_28.f_8)->f_0) * ((double)xi_as_f32((uint32_t)arg_0x4))) + ((double)((struct o_10003890_v392 *)edi)->f_8));
    ((struct o_10003890_v392 *)edi)->f_8 = (float)((float)d21);
    *out_eax = eax;
    *out_ecx = (uintptr_t)(&self->a_13c[72].f_8_4);
    t22 = fn_10026e90((struct o_10026e90_0 *)(&self->a_13c[72].f_8_4), (struct o_10026e90_1 *)((struct o_10003890_v392 *)edi), out_edx);
    t23 = (*out_ecx);
    eax = t22;
    ecx = t23;
E_100aa07f:;
    l_44.f_0 = edi;
    l_48.f_0 = (uintptr_t)(&self->a_13c[76]);
    *out_eax = eax;
    t24 = fn_10026e90((struct o_10026e90_0 *)(&self->a_13c[76]), (struct o_10026e90_1 *)edi, out_edx);
    eax = t24;
E_100aa08c:;
    self->a_13c[76].f_c_4 = 0x3f800000u;
    self->f_103_1 = (uint8_t)0u;
    *out_esi = l_30.f_0;
    *out_edi = l_34.f_0;
    return eax;
L_100aa0a8:;
E_100aa0a8:;
    *out_ecx = (uintptr_t)self;
    (XI_AT(-68) XiControlActor_GetApproachPoint((struct o_10003640_1 *)(&l_1c), (struct o_100a79a0_1 *)self, ((struct o_100aa4e0_v8 **)loc_38), (*out_edi), (*out_edx), (*out_esi), in_fswx, pnx_st, pnx_top, pnx_fcw, &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    t25 = (*out_ecx);
    ecx = t25;
E_100aa0ad:;
    t26 = ((struct o_10052820_2 *)arg_0x4);
    l_38.f_0 = (uintptr_t)t26;
    l_3c.f_0 = (uintptr_t)(&l_1c);
    l_40.f_0 = (uintptr_t)(&l_28);
    *out_eax = (uintptr_t)(&l_28);
    {
        pnx_callee_eax = (*out_eax);
        t27 = (vec3_sub(&l_28, &l_1c, (struct o_10003890_v392 *)t26, &pnx_callee_eax, out_ecx, out_edx), (uint32_t)pnx_callee_eax);
    }
    eax = t27;
    edi = (uintptr_t)t26;
E_100aa0c1:;
    l_44.f_0 = (uintptr_t)(&l_28);
    l_48.f_0 = (uintptr_t)(&l_28);
    *out_eax = eax;
    *out_edx = (uintptr_t)(&l_28);
    t28 = sceVu0InnerProduct(&l_28, &l_28, pnx_st, pnx_top, pnx_fcw);
    t29 = (*out_edx);
    d30 = xi_fpop(pnx_st, pnx_top);
    eax = t28;
    edx = t29;
    x0 = d30;
E_100aa0d0:;
    arg_0x4 = xi_as_u32((float)((float)xi_fr(pnx_fcw, sqrt(x0))));
    *out_eax = eax;
    *out_edx = edx;
    t31 = (XI_AT(-56) XiSkeletonActor_GetAttackReach((struct o_100a79a0_v195 *)self, pnx_st, pnx_top, pnx_fcw, &pnx_callee_eax, out_edx));
    t32 = (*out_ecx);
    t33 = (*out_edx);
    d34 = xi_fpop(pnx_st, pnx_top);
    eax = t31;
    ecx = t32;
    edx = t33;
    x0 = d34;
E_100aa0e0:;
    d35 = xi_fr(pnx_fcw, ((double)xi_as_f32((uint32_t)arg_0x4)) - x0);
    arg_0x4 = xi_as_u32((float)((float)d35));
    if (!(d35 < ((double)g_10329a18)))
    {
        eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw(d35, (double)g_10329a18, (*pnx_top), 0u, (uint32_t)in_fswx));
        goto L_100aa11e;
    }
    eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw(d35, (double)g_10329a18, (*pnx_top), 0u, (uint32_t)in_fswx));
E_100aa0f5:;
    d36 = (double)xi_as_f32((uint32_t)arg_0x4);
    if ((xi_fsw(d36, (double)g_103295d8, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x100u) != 0u)
    {
        eax = xi_fsw(d36, (double)g_103295d8, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x100u;
        goto L_100aa11e;
    }
E_100aa108:;
    t37 = l_34.f_0;
    *(uint32_t *)&self->f_108 = 0u;
    self->f_103_1 = (uint8_t)0u;
    *out_esi = l_30.f_0;
    *out_edi = t37;
    return 0u;
L_100aa11e:;
E_100aa11e:;
    d38 = (double)xi_as_f32((uint32_t)arg_0x4);
    if (!(d38 < ((double)g_103295d8)))
    {
        goto L_100aa145;
    }
E_100aa12f:;
    t39 = l_34.f_0;
    *(uint32_t *)&self->f_108 = 0u;
    self->f_103_1 = (uint8_t)0u;
    *out_esi = l_30.f_0;
    *out_edi = t39;
    return 0u;
L_100aa145:;
E_100aa145:;
    l_38.f_0 = (uintptr_t)(&l_28);
    *out_edx = edx;
    t40 = (uint32_t)YmCameraManager_fn_100274b0(&l_28, (uintptr_t)(&l_28), in_fswx, pnx_st, pnx_top, pnx_fcw);
    t41 = (*out_edx);
    eax = t40;
    edx = t41;
E_100aa14f:;
    d42 = xi_fr(pnx_fcw, ((double)l_2c.f_0) * ((double)self->f_10c));
    d43 = (double)xi_as_f32((uint32_t)arg_0x4);
    if ((xi_fsw(d42, d43, (*pnx_top), 1u, (uint32_t)in_fswx) & 0x4100u) != 0u)
    {
        eax = xi_fsw(d42, d43, (*pnx_top), 1u, (uint32_t)in_fswx) & 0x4100u;
        x0 = d42;
    }
    else
    {
        eax = xi_fsw(d42, d43, (*pnx_top), 1u, (uint32_t)in_fswx) & 0x4100u;
        x0 = d42;
    E_100aa169:;
        d44 = (double)xi_as_f32((uint32_t)arg_0x4);
        *(uint32_t *)&self->f_108 = 0u;
        x0 = d44;
    }
E_100aa179:;
    d45 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)l_28.f_0) * x0) + ((double)((struct o_10003890_v392 *)edi)->f_0));
    ((struct o_10003890_v392 *)edi)->f_0 = (float)((float)d45);
    d46 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)((struct o_10005a40_v6653 *)&l_28.f_4)->f_0) * x0) + ((double)((struct o_10003890_v392 *)edi)->f_4));
    ((struct o_10003890_v392 *)edi)->f_4 = (float)((float)d46);
    d47 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, x0 * ((double)((struct o_10005a40_v6653 *)&l_28.f_8)->f_0)) + ((double)((struct o_10003890_v392 *)edi)->f_8));
    ((struct o_10003890_v392 *)edi)->f_8 = (float)((float)d47);
    l_38.f_0 = (uintptr_t)(&self->f_e4);
    l_3c.f_0 = (uintptr_t)(&l_10);
    VCalibrate2_fn_10026eb0((struct o_10026eb0_0 *)(&l_10), (struct o_10026eb0_1 *)(&self->f_e4), &pnx_callee_eax, out_edx);
E_100aa1aa:;
    t48 = l_10.f_0;
    t49 = l_8.f_0;
    t50 = l_4.f_0;
    d51 = xi_fr(pnx_fcw, atan2((double)((struct o_10005a40_v6653 *)&l_28.f_8)->f_0, (double)l_28.f_0));
    self->f_e4 = t48;
    self->f_ec = t49;
    self->f_f0 = t50;
    t52 = l_34.f_0;
    self->f_e8 = (float)((float)(-d51));
    *out_esi = l_30.f_0;
    *out_edi = t52;
    return t49;
}

#undef l_10
#undef l_1c
#undef l_28
#undef l_2c
#undef l_30
#undef l_34
#undef l_38
#undef l_3c
#undef l_4
#undef l_40
#undef l_44
#undef l_48
#undef l_8

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiControlActor_ApproachControl(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18) ((uint32_t)(uintptr_t)(XI_SP(a9) XiControlActor_ApproachControl(((a0) == 0x100a9fccu ? 1u : (a0) == 0x100aa000u ? 2u : (a0) == 0x100aa005u ? 3u : (a0) == 0x100aa019u ? 4u : (a0) == 0x100aa028u ? 5u : (a0) == 0x100aa038u ? 6u : (a0) == 0x100aa04au ? 7u : (a0) == 0x100aa07fu ? 8u : (a0) == 0x100aa08cu ? 9u : (a0) == 0x100aa0a8u ? 10u : (a0) == 0x100aa0adu ? 11u : (a0) == 0x100aa0c1u ? 12u : (a0) == 0x100aa0d0u ? 13u : (a0) == 0x100aa0e0u ? 14u : (a0) == 0x100aa0f5u ? 15u : (a0) == 0x100aa108u ? 16u : (a0) == 0x100aa11eu ? 17u : (a0) == 0x100aa12fu ? 18u : (a0) == 0x100aa145u ? 19u : (a0) == 0x100aa14fu ? 20u : (a0) == 0x100aa169u ? 21u : (a0) == 0x100aa179u ? 22u : (a0) == 0x100aa1aau ? 23u : 0u), (struct o_100a9fc0_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (struct o_100a9fc0_1 *)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a10), (a11), (a12), (a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18))))
