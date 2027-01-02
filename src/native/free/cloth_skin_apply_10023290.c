/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10023290 */
#define XI_TYPED
#include "cloth_skin_apply_10023290.h"
#include "ApplyWeightedBoneMatrix_100235c0.h"
#include "VCalibrate2_fn_10026eb0_10026eb0.h"
#include "Vec3_SetZero_10026e00.h"
#include "cloth_skin_apply_inner_step_10023620.h"
#include "cloth_skin_apply_step_sceVu0Normalize_10024900.h"
#include "cloth_solver_step_10023700.h"
#include "vec3_add_inplace_10026f20.h"

void cloth_skin_apply(struct o_10023290_0 *self, uintptr_t arg4, struct o_100224d0_16 *arg1, uintptr_t arg3, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_esi, uintptr_t in_fswx, uint32_t in_zf, uintptr_t arg_0x8, uintptr_t arg_0x14, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_50 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-80)))
#define l_4c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-76)))
#define l_48 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-72)))
#define l_44 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-68)))
#define l_40 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-64)))
#define l_3c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-60)))
#define l_38 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-56)))
#define l_34 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-52)))
#define l_30 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-48)))
#define l_2c (*(struct o_10001520_v178 **)(uintptr_t)(xi_my + (-44)))
#define l_28 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-40)))
#define l_24 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(struct o_10001520_v178 **)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_10023290_v4 **)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10005a40_v6732 l_50;
    struct o_10005a40_v6732 l_4c;
    struct o_10005a40_v6146 l_48;
    struct o_10005a40_v6146 l_44;
    struct o_10005a40_v6146 l_40;
    struct o_10005a40_v6732 l_3c;
    struct o_10005a40_v6732 l_38;
    struct o_10005a40_v6732 l_34;
    struct o_10005a40_v6146 l_30;
    struct o_10001520_v178 *l_2c;
    struct o_10005a40_v6732 l_28;
    struct o_10005a40_v6732 l_24;
    struct o_10001520_v178 *l_20;
    struct o_10023290_v4 *l_1c;
    struct o_10005a40_v6653 l_18;
    struct o_10005a40_v6653 l_14;
    struct o_10005a40_v6653 l_10;
    struct o_10005a40_v6653 l_c;
    struct o_10005a40_v6653 l_8;
    struct o_10005a40_v6653 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    double d10;
    double d4;
    double d5;
    double d6;
    double d7;
    double d8;
    double d9;
    uintptr_t eax;
    uintptr_t ebp;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t loc_1c;
    uintptr_t loc_20;
    uintptr_t loc_24;
    uintptr_t loc_28;
    uintptr_t loc_2c;
    uintptr_t loc_30;
    uintptr_t loc_34;
    uintptr_t loc_38;
    uintptr_t loc_3c;
    struct o_10023290_v4 *t1;
    struct o_10023290_v17 *t11;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uintptr_t t15;
    uintptr_t t16;
    uintptr_t t17;
    uintptr_t t18;
    uintptr_t t19;
    struct o_10023290_v5 *t2;
    uintptr_t t20;
    uintptr_t t21;
    uintptr_t t22;
    uintptr_t t23;
    uintptr_t t24;
    uintptr_t t25;
    uintptr_t t26;
    struct o_10023290_11 *t27;
    uintptr_t t28;
    struct o_10023290_v17 *t29;
    struct o_10001520_v178 *t3;
    uintptr_t t30;
    uintptr_t t31;
    uint32_t t32;
    uintptr_t t33;
    uintptr_t t34;
    uint32_t t35;
    uintptr_t t36;
    uint32_t t37;
    struct o_100224d0_v747 *t38;
    uint32_t t39;
    uintptr_t t40;
    uintptr_t t41;
    uintptr_t t42;
    uintptr_t t43;
    uintptr_t t44;
    uintptr_t t45;
    uintptr_t t46;
    struct o_100224d0_v747 *t47;
    l_30.f_0 = in_ebx;
    l_34.f_0 = in_ebp;
    l_38.f_0 = in_esi;
    l_3c.f_0 = in_edi;
    t1 = (struct o_10023290_v4 *)(((unsigned char *)(self->f_4e) + (self->f_42->f_0) * 12));
    l_1c = t1;
    t2 = self->f_48;
    l_20 = (struct o_10001520_v178 *)t2;
    t3 = &t2->a_0[self->f_42->f_0];
    l_2c = t3;
    if (((struct o_100224d0_v671 *)arg_0x14)->f_3c != 0u)
    {
        eax = self->f_42->f_0;
        ecx = (uintptr_t)t3;
        edx = (uintptr_t)t2;
        ebx = g_1045ec20;
        ebp = (uintptr_t)(((unsigned char *)arg4 + (self->f_42->f_0) * 60));
        loc_1c = (uintptr_t)t1;
        loc_20 = (uintptr_t)t2;
        loc_2c = (uintptr_t)t3;
        arg_0x14 = 0u;
        if (((int32_t)((uint32_t)eax)) <= 0)
        {
            loc_30 = in_ebx;
            loc_34 = in_ebp;
            loc_38 = in_esi;
            loc_3c = in_edi;
        }
        else
        {
            t29 = self->f_4e;
            arg_0x8 = (uintptr_t)t29;
            ecx = (uintptr_t)t29;
            edi = arg4 + 0x18u;
            loc_30 = in_ebx;
            loc_34 = in_ebp;
            loc_38 = in_esi;
            loc_3c = in_edi;
        L_100234d5:;
            t30 = (uint32_t)ebx + ((((struct o_10023290_v25 *)edx)->a_0[(int32_t)((uint32_t)arg_0x14)].f_0 & 0x7fu) * 0x40u);
            l_40.f_0 = t30;
            t31 = arg_0x8;
            l_44.f_0 = t31;
            l_48.f_0 = (uint32_t)((uint32_t)edi - 0x18u);
            *out_eax = (uint32_t)edi - 0x18u;
            *out_edx = t31;
            ApplyWeightedBoneMatrix((uint32_t)edi - 0x18u, (struct o_10003890_v392 *)t31, (struct o_100235c0_2 *)t30, pnx_st, pnx_top, pnx_fcw);
            t32 = 0u;
            t33 = (*out_edx);
            l_40.f_0 = (uint32_t)((uint32_t)edi - 0xcu);
            l_44.f_0 = edi;
            *out_ecx = (uint32_t)edi - 0xcu;
            t34 = VCalibrate2_fn_10026eb0((struct o_10026eb0_0 *)edi, (struct o_10026eb0_1 *)(edi - 12), &pnx_callee_eax, out_edx);
            t35 = (uint32_t)(*out_ecx);
            l_48.f_0 = (uint32_t)((uint32_t)edi + 0xcu);
            Vec3_SetZero((struct o_1000d950_0 *)(edi + 12));
            t36 = arg_0x8 + 0xcu;
            t37 = (uint32_t)arg_0x14;
            t38 = self->f_42;
            arg_0x8 = t36;
            t39 = t38->f_0;
            arg_0x14 = t37 + 1u;
            if (((int32_t)(t37 + 1u)) < ((int32_t)t39))
            {
                ecx = (uintptr_t)t38;
                edi = (uint32_t)edi + 0x3cu;
                goto L_100234d1;
            }
            ecx = (uintptr_t)l_2c;
            loc_30 = l_30.f_0;
            loc_34 = l_34.f_0;
            loc_38 = l_38.f_0;
            loc_3c = l_3c.f_0;
            loc_1c = (uintptr_t)l_1c;
            loc_2c = (uintptr_t)l_2c;
        }
        if (self->f_42->f_2 == 0u)
        {
            eax = (uintptr_t)self->f_42;
        }
        else
        {
            eax = (uintptr_t)self->f_42;
            arg_0x14 = (uintptr_t)((struct o_10023290_v4 *)loc_1c);
            edi = 0u;
        L_1002354b:;
            t40 = (uint32_t)ebx + ((((struct o_10023290_v58 *)ecx)->a_0[(int32_t)((uint32_t)edi)].f_2 & 0x7fu) * 0x40u);
            l_40.f_0 = t40;
            t41 = (uint32_t)ebx + ((((struct o_10023290_v58 *)ecx)->a_0[(int32_t)((uint32_t)edi)].f_0 & 0x7fu) * 0x40u);
            l_44.f_0 = t41;
            t42 = arg_0x14;
            l_48.f_0 = t42;
            l_4c.f_0 = (uintptr_t)((struct o_10023290_v67 *)ebp);
            *out_edx = t42;
            cloth_skin_apply_inner_step((struct o_100235c0_2 *)t40, (struct o_100235c0_0 *)((struct o_10023290_v67 *)ebp), (struct o_10023620_2 *)t42, (struct o_100235c0_2 *)t41, pnx_st, pnx_top, pnx_fcw);
            t43 = (*out_edx);
            l_40.f_0 = (uintptr_t)(&((struct o_10023290_v67 *)ebp)->p_c);
            l_44.f_0 = (uintptr_t)(&((struct o_10023290_v67 *)ebp)->p_18);
            *out_eax = (uintptr_t)(&((struct o_10023290_v67 *)ebp)->p_c);
            *out_ecx = (uintptr_t)(&((struct o_10023290_v67 *)ebp)->p_18);
            t44 = VCalibrate2_fn_10026eb0((struct o_10026eb0_0 *)(&((struct o_10023290_v67 *)ebp)->p_18), (struct o_10026eb0_1 *)(&((struct o_10023290_v67 *)ebp)->p_c), &pnx_callee_eax, out_edx);
            t45 = (*out_ecx);
            l_48.f_0 = (uintptr_t)(&((struct o_10023290_v67 *)ebp)->p_24);
            Vec3_SetZero((struct o_1000d950_0 *)(&((struct o_10023290_v67 *)ebp)->p_24));
            t46 = arg_0x14 + 0x20u;
            t47 = self->f_42;
            arg_0x14 = t46;
            if (((int32_t)(((uint32_t)edi) + 1u)) < ((int32_t)t47->f_2))
            {
                eax = (uintptr_t)t47;
                ebp = (uintptr_t)((((struct o_10023290_v67 *)ebp) + (1)));
                edi = ((uint32_t)edi) + 1u;
                goto L_10023547;
            }
            eax = (uintptr_t)t47;
            loc_30 = l_30.f_0;
            loc_34 = l_34.f_0;
            loc_38 = l_38.f_0;
            loc_3c = l_3c.f_0;
        }
    }
    else
    {
        ecx = (uintptr_t)t3;
        edx = (uintptr_t)t2;
        ebx = g_1045ec20;
        ebp = (uintptr_t)(((unsigned char *)arg4 + (self->f_42->f_0) * 60));
        loc_1c = (uintptr_t)t1;
        loc_20 = (uintptr_t)t2;
        loc_2c = (uintptr_t)t3;
        d4 = xi_fr(pnx_fcw, ((double)g_10329d34) - ((double)self->f_78));
        d5 = (double)((float)xi_fr(pnx_fcw, d4 * ((double)((struct o_10023290_11 *)arg_0x8)->f_34)));
        l_18.f_0 = (float)((float)d5);
        d6 = (double)((float)xi_fr(pnx_fcw, d4 * ((double)((struct o_10023290_11 *)arg_0x8)->f_38)));
        l_14.f_0 = (float)((float)d6);
        d7 = (double)((float)xi_fr(pnx_fcw, d4 * ((double)((struct o_10023290_11 *)arg_0x8)->f_3c)));
        l_10.f_0 = (float)((float)d7);
        d8 = (double)((float)xi_fr(pnx_fcw, ((double)((struct o_10023290_11 *)arg_0x8)->f_34) * ((double)g_10329d34)));
        l_c.f_0 = (float)((float)d8);
        d9 = (double)((float)xi_fr(pnx_fcw, ((double)((struct o_10023290_11 *)arg_0x8)->f_38) * ((double)g_10329d34)));
        l_8.f_0 = (float)((float)d9);
        d10 = (double)((float)xi_fr(pnx_fcw, ((double)((struct o_10023290_11 *)arg_0x8)->f_3c) * ((double)g_10329d34)));
        l_4.f_0 = (float)((float)d10);
        if (self->f_5a == 0u)
        {
            edi = 0u;
            loc_30 = in_ebx;
            loc_34 = in_ebp;
            loc_38 = in_esi;
            loc_3c = in_edi;
        }
        else
        {
            l_24.f_0 = arg4;
            t11 = self->f_4e;
            l_28.f_0 = (uintptr_t)t11;
            edi = 0u;
            loc_30 = in_ebx;
            loc_34 = in_ebp;
            loc_38 = in_esi;
            loc_3c = in_edi;
            loc_24 = arg4;
            loc_28 = (uintptr_t)t11;
        L_10023347:;
            t12 = (uint32_t)ebx + ((((struct o_10023290_v25 *)edx)->a_0[(int32_t)((uint32_t)edi)].f_0 & 0x7fu) * 0x40u);
            l_40.f_0 = t12;
            l_44.f_0 = loc_28;
            l_48.f_0 = loc_24;
            ApplyWeightedBoneMatrix(loc_24, (struct o_10003890_v392 *)loc_28, (struct o_100235c0_2 *)t12, pnx_st, pnx_top, pnx_fcw);
            t13 = (uint32_t)l_28.f_0 + 0xcu;
            l_28.f_0 = t13;
            t14 = (uint32_t)l_24.f_0 + 0x3cu;
            l_24.f_0 = t14;
            if (((int32_t)(((uint32_t)edi) + 1u)) < ((int32_t)self->f_5a))
            {
                edi = ((uint32_t)edi) + 1u;
                loc_28 = t13;
                loc_24 = t14;
                goto L_10023343;
            }
            edi = ((uint32_t)edi) + 1u;
            ecx = (uintptr_t)l_2c;
            loc_30 = l_30.f_0;
            loc_34 = l_34.f_0;
            loc_38 = l_38.f_0;
            loc_3c = l_3c.f_0;
            loc_1c = (uintptr_t)l_1c;
            loc_2c = (uintptr_t)l_2c;
        }
        if (((int32_t)((uint32_t)edi)) >= ((int32_t)self->f_42->f_0))
        {
            edx = self->f_42->f_0;
        }
        else
        {
            t15 = (uintptr_t)(((unsigned char *)arg4 + 24 + ((int32_t)((uint32_t)edi)) * 60));
            l_28.f_0 = t15;
            edx = t15;
            loc_28 = t15;
        L_100233a7:;
            l_40.f_0 = (uintptr_t)(&l_18);
            l_44.f_0 = (uint32_t)(((uint32_t)loc_28) - 0xcu);
            *out_ecx = ((uint32_t)loc_28) - 0xcu;
            vec3_add_inplace((struct o_10003890_v392 *)XI_NARROW((intptr_t)(int32_t)((uint32_t)loc_28) - 12), (struct o_10003890_v392 *)(&l_18));
            t16 = (*out_ecx);
            l_48.f_0 = (uintptr_t)(&l_c);
            t17 = l_28.f_0;
            l_4c.f_0 = t17;
            vec3_add_inplace((struct o_10003890_v392 *)t17, (struct o_10003890_v392 *)(&l_c));
            t18 = (uint32_t)l_28.f_0 + 0x3cu;
            l_28.f_0 = t18;
            if (((int32_t)(((uint32_t)edi) + 1u)) < ((int32_t)self->f_42->f_0))
            {
                edx = self->f_42->f_0;
                edi = ((uint32_t)edi) + 1u;
                loc_30 = l_30.f_0;
                loc_34 = l_34.f_0;
                loc_38 = l_38.f_0;
                loc_3c = l_3c.f_0;
                loc_1c = (uintptr_t)l_1c;
                loc_2c = (uintptr_t)l_2c;
                loc_28 = t18;
                goto L_100233a7;
            }
            edx = self->f_42->f_0;
            ecx = (uintptr_t)l_2c;
            loc_30 = l_30.f_0;
            loc_34 = l_34.f_0;
            loc_38 = l_38.f_0;
            loc_3c = l_3c.f_0;
            loc_1c = (uintptr_t)l_1c;
            loc_2c = (uintptr_t)l_2c;
        }
        if (self->f_5c == 0u)
        {
            edi = 0u;
        }
        else
        {
            l_28.f_0 = ebp;
            l_24.f_0 = (uintptr_t)((struct o_10023290_v4 *)loc_1c);
            eax = (uintptr_t)((struct o_10023290_v4 *)loc_1c);
            edi = 0u;
            loc_28 = ebp;
            loc_24 = (uintptr_t)((struct o_10023290_v4 *)loc_1c);
        L_10023401:;
            t19 = (uint32_t)ebx + ((((struct o_10023290_v58 *)ecx)->a_0[(int32_t)((uint32_t)edi)].f_2 & 0x7fu) * 0x40u);
            l_40.f_0 = t19;
            t20 = (uint32_t)ebx + ((((struct o_10023290_v58 *)ecx)->a_0[(int32_t)((uint32_t)edi)].f_0 & 0x7fu) * 0x40u);
            l_44.f_0 = t20;
            l_48.f_0 = loc_24;
            l_4c.f_0 = (uintptr_t)((struct o_100031f0_4 *)loc_28);
            cloth_skin_apply_inner_step((struct o_100235c0_2 *)t19, (struct o_100235c0_0 *)((struct o_100031f0_4 *)loc_28), (struct o_10023620_2 *)loc_24, (struct o_100235c0_2 *)t20, pnx_st, pnx_top, pnx_fcw);
            t21 = (uint32_t)l_24.f_0 + 0x20u;
            l_24.f_0 = t21;
            t22 = (uint32_t)l_28.f_0 + 0x3cu;
            l_28.f_0 = t22;
            if (((int32_t)(((uint32_t)edi) + 1u)) < ((int32_t)self->f_5c))
            {
                eax = self->f_5c;
                edx = t22;
                edi = ((uint32_t)edi) + 1u;
                loc_24 = t21;
                loc_28 = t22;
                goto L_100233fd;
            }
            edi = ((uint32_t)edi) + 1u;
            loc_30 = l_30.f_0;
            loc_34 = l_34.f_0;
            loc_38 = l_38.f_0;
            loc_3c = l_3c.f_0;
        }
        if (((int32_t)((uint32_t)edi)) < ((int32_t)self->f_42->f_2))
        {
            eax = ((uint32_t)edi) * 0xfu;
            ebx = (uintptr_t)(((unsigned char *)ebp + 24 + ((int32_t)((uint32_t)edi)) * 60));
        L_10023463:;
            l_40.f_0 = (uintptr_t)(&l_18);
            l_44.f_0 = (uint32_t)((uint32_t)ebx - 0xcu);
            *out_ecx = (uintptr_t)(&l_18);
            *out_edx = (uint32_t)ebx - 0xcu;
            vec3_add_inplace((struct o_10003890_v392 *)(ebx - 12), (struct o_10003890_v392 *)(&l_18));
            t23 = (*out_ecx);
            t24 = (*out_edx);
            l_48.f_0 = (uintptr_t)(&l_c);
            l_4c.f_0 = ebx;
            *out_eax = (uintptr_t)(&l_c);
            t25 = vec3_add_inplace((struct o_10003890_v392 *)ebx, (struct o_10003890_v392 *)(&l_c));
            if (((int32_t)(((uint32_t)edi) + 1u)) < ((int32_t)self->f_42->f_2))
            {
                eax = t25;
                ebx = (uint32_t)ebx + 0x3cu;
                edi = ((uint32_t)edi) + 1u;
                loc_30 = l_30.f_0;
                loc_34 = l_34.f_0;
                loc_38 = l_38.f_0;
                loc_3c = l_3c.f_0;
                goto L_10023463;
            }
            loc_30 = l_30.f_0;
            loc_34 = l_34.f_0;
            loc_38 = l_38.f_0;
            loc_3c = l_3c.f_0;
        }
        t26 = arg_0x14;
        l_40.f_0 = t26;
        l_44.f_0 = arg4;
        l_48.f_0 = arg3;
        t27 = ((struct o_10023290_11 *)arg_0x8);
        l_4c.f_0 = (uintptr_t)t27;
        l_50.f_0 = (uintptr_t)arg1;
        *out_eax = (uintptr_t)t27;
        t28 = ((XI_AT(-84) cloth_solver_step(0u, (struct o_10023700_1 *)self, arg4, t26, (uintptr_t)t27, (struct o_100031f0_4 *)arg3, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), in_fswx, (struct o_10003710_t3 *)(*out_ebp), (*out_ebx), (struct o_10023700_1 *)(*out_edi), (*out_esi), (uintptr_t)arg1, pnx_st, pnx_top, pnx_fcw, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), pnx_callee_eax);
        eax = t28;
        loc_30 = l_30.f_0;
        loc_34 = l_34.f_0;
        loc_38 = l_38.f_0;
        loc_3c = l_3c.f_0;
    }
    l_40.f_0 = arg4;
    {
        pnx_callee_eax = (uintptr_t)((void *)(*out_eax));
        ((XI_AT(-68) cloth_skin_apply_step_sceVu0Normalize(0u, (struct o_10024900_1 *)self, arg4, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), in_zf, (struct o_10024900_1 *)(*out_ebx), (struct o_10001520_v178 *)(*out_edi), (*out_esi), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    }
    *out_ebx = l_30.f_0;
    *out_esi = l_38.f_0;
    *out_edi = l_3c.f_0;
    *out_ebp = l_34.f_0;
    return;
L_10023343:;
    edx = (uintptr_t)l_20;
    loc_30 = l_30.f_0;
    loc_34 = l_34.f_0;
    loc_38 = l_38.f_0;
    loc_3c = l_3c.f_0;
    loc_1c = (uintptr_t)l_1c;
    loc_20 = (uintptr_t)l_20;
    loc_2c = (uintptr_t)l_2c;
    goto L_10023347;
L_100233fd:;
    ecx = (uintptr_t)l_2c;
    loc_30 = l_30.f_0;
    loc_34 = l_34.f_0;
    loc_38 = l_38.f_0;
    loc_3c = l_3c.f_0;
    loc_2c = (uintptr_t)l_2c;
    goto L_10023401;
L_100234d1:;
    edx = (uintptr_t)l_20;
    loc_30 = l_30.f_0;
    loc_34 = l_34.f_0;
    loc_38 = l_38.f_0;
    loc_3c = l_3c.f_0;
    loc_1c = (uintptr_t)l_1c;
    loc_20 = (uintptr_t)l_20;
    loc_2c = (uintptr_t)l_2c;
    goto L_100234d5;
L_10023547:;
    ecx = (uintptr_t)l_2c;
    loc_30 = l_30.f_0;
    loc_34 = l_34.f_0;
    loc_38 = l_38.f_0;
    loc_3c = l_3c.f_0;
    loc_2c = (uintptr_t)l_2c;
    goto L_1002354b;
    return;
}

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
#undef l_44
#undef l_48
#undef l_4c
#undef l_50
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define cloth_skin_apply(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21, a22) (XI_SP(a10) cloth_skin_apply((struct o_10023290_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (struct o_100224d0_16 *)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (a9), (uintptr_t)(uintptr_t)(a11), (uintptr_t)(uintptr_t)(a12), (a13), (a14), (a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19), (uintptr_t *)(uintptr_t)(a20), (uintptr_t *)(uintptr_t)(a21), (uintptr_t *)(uintptr_t)(a22)))
