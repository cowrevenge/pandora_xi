/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10023290.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "cloth_skin_apply_10023290.h"
#include "ApplyWeightedBoneMatrix_100235c0.h"
#include "VCalibrate2_fn_10026eb0_10026eb0.h"
#include "Vec3_SetZero_10026e00.h"
#include "cloth_skin_apply_inner_step_10023620.h"
#include "cloth_skin_apply_step_sceVu0Normalize_10024900.h"
#include "cloth_solver_step_10023700.h"
#include "vec3_add_inplace_10026f20.h"

void cloth_skin_apply(unsigned char *self, uint32_t arg4, uint32_t arg1, uint32_t arg3, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_ecx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_fswx, uint32_t in_zf, uint32_t arg_0x8, uint32_t arg_0x14, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
    double pnx_callee_st = 0.0;
    unsigned pnx_callee_top = 0u;
    unsigned char pnx_frame[152];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 112;
double d10;
    double d4;
    double d5;
    double d6;
    double d7;
    double d8;
    double d9;
    uint32_t eax;
    uint32_t ebp;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t loc_1c;
    uint32_t loc_20;
    uint32_t loc_24;
    uint32_t loc_28;
    uint32_t loc_2c;
    uint32_t loc_30;
    uint32_t loc_34;
    uint32_t loc_38;
    uint32_t loc_3c;
    uint32_t t1;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t14;
    uint32_t t15;
    uint32_t t16;
    uint32_t t17;
    uint32_t t18;
    uint32_t t19;
    uint32_t t2;
    uint32_t t20;
    uint32_t t21;
    uint32_t t22;
    uint32_t t23;
    uint32_t t24;
    uint32_t t25;
    uint32_t t26;
    uint32_t t27;
    uint32_t t28;
    uint32_t t29;
    uint32_t t3;
    uint32_t t30;
    uint32_t t31;
    uint32_t t32;
    uint32_t t33;
    uint32_t t34;
    uint32_t t35;
    uint32_t t36;
    uint32_t t37;
    uint32_t t38;
    uint32_t t39;
    uint32_t t40;
    uint32_t t41;
    uint32_t t42;
    uint32_t t43;
    uint32_t t44;
    uint32_t t45;
    uint32_t t46;
    uint32_t t47;
;
    xi_st32(pnx_sp0 + (-48), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-52), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-56), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-60), (uint32_t)(in_edi));
    t1 = xi_ld32(self + (78)) + xi_ld16(XI_PTR(unsigned char *, xi_ld32(self + (66))) + (0)) * 0xcu;
    xi_st32(pnx_sp0 + (-28), (uint32_t)(t1));
    t2 = xi_ld32(self + (72));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(t2));
    t3 = t2 + xi_ld16(XI_PTR(unsigned char *, xi_ld32(self + (66))) + (0)) * 4u;
    xi_st32(pnx_sp0 + (-44), (uint32_t)(t3));
    if (xi_ld8(XI_PTR(unsigned char *, arg_0x14) + (60)) != 0u)
    {
        eax = xi_ld16(XI_PTR(unsigned char *, xi_ld32(self + (66))) + (0));
        ecx = t3;
        edx = t2;
        ebx = (XI_GLOBAL(uint32_t, 0x1045ec20u));
        ebp = arg4 + xi_ld16(XI_PTR(unsigned char *, xi_ld32(self + (66))) + (0)) * 0x3cu;
        loc_1c = t1;
        loc_20 = t2;
        loc_2c = t3;
        arg_0x14 = (uint32_t)(0u);
        if ((int32_t)eax <= 0)
        {
            loc_30 = in_ebx;
            loc_34 = in_ebp;
            loc_38 = in_esi;
            loc_3c = in_edi;
        }
        else
        {
            t29 = xi_ld32(self + (78));
            arg_0x8 = (uint32_t)(t29);
            ecx = t29;
            edi = arg4 + 0x18u;
            loc_30 = in_ebx;
            loc_34 = in_ebp;
            loc_38 = in_esi;
            loc_3c = in_edi;
L_100234d5: ;
            t30 = ebx + (xi_ld8(XI_PTR(unsigned char *, edx + arg_0x14 * 4u)) & 0x7fu) * 0x40u;
            xi_st32(pnx_sp0 + (-64), (uint32_t)(t30));
            t31 = arg_0x8;
            xi_st32(pnx_sp0 + (-68), (uint32_t)(t31));
            xi_st32(pnx_sp0 + (-72), (uint32_t)(edi - 0x18u));
            *out_eax = edi - 0x18u;
            *out_edx = t31;
            xi_st32(pnx_sp0 + (-84), xi_ld32(pnx_sp0 + (-60)));
            t32 = (ApplyWeightedBoneMatrix(edi - 0x18u, t31, t30, &pnx_callee_st, &pnx_callee_top, 0u), 0u);
            t33 = in_edx;
            xi_st32(pnx_sp0 + (-64), (uint32_t)(edi - 0xcu));
            xi_st32(pnx_sp0 + (-68), (uint32_t)(edi));
            *out_ecx = edi - 0xcu;
            t34 = VCalibrate2_fn_10026eb0(XI_CAST(uint32_t *, edi), edi - 0xcu, eax, edx, &pnx_callee_eax, &pnx_callee_edx);
            t35 = in_ecx;
            xi_st32(pnx_sp0 + (-72), (uint32_t)(edi + 0xcu));
            xi_st32(pnx_sp0 + (60), xi_ld32(pnx_sp0 + (-68)));
            (Vec3_SetZero(XI_CAST(uint32_t *, edi + 0xcu)), 0u);
            t36 = arg_0x8 + 0xcu;
            t37 = arg_0x14;
            t38 = xi_ld32(self + (66));
            arg_0x8 = (uint32_t)(t36);
            t39 = xi_ld16(XI_PTR(unsigned char *, t38) + (0));
            arg_0x14 = (uint32_t)(t37 + 1u);
            if ((int32_t)(t37 + 1u) < (int32_t)t39)
            {
                ecx = t38;
                edi = edi + 0x3cu;
                goto L_100234d1;
            }
            ecx = xi_ld32(pnx_sp0 + (-44));
            loc_30 = xi_ld32(pnx_sp0 + (-48));
            loc_34 = xi_ld32(pnx_sp0 + (-52));
            loc_38 = xi_ld32(pnx_sp0 + (-56));
            loc_3c = xi_ld32(pnx_sp0 + (-60));
            loc_1c = xi_ld32(pnx_sp0 + (-28));
            loc_2c = xi_ld32(pnx_sp0 + (-44));
        }
        if (xi_ld16(XI_PTR(unsigned char *, xi_ld32(self + (66))) + (2)) == 0u)
        {
            eax = xi_ld32(self + (66));
        }
        else
        {
            eax = xi_ld32(self + (66));
            arg_0x14 = (uint32_t)(loc_1c);
            edi = 0u;
L_1002354b: ;
            t40 = ebx + (xi_ld8(XI_PTR(unsigned char *, ecx + edi * 4u + 2u)) & 0x7fu) * 0x40u;
            xi_st32(pnx_sp0 + (-64), (uint32_t)(t40));
            t41 = ebx + (xi_ld8(XI_PTR(unsigned char *, ecx + edi * 4u)) & 0x7fu) * 0x40u;
            xi_st32(pnx_sp0 + (-68), (uint32_t)(t41));
            t42 = arg_0x14;
            xi_st32(pnx_sp0 + (-72), (uint32_t)(t42));
            xi_st32(pnx_sp0 + (-76), (uint32_t)(ebp));
            *out_edx = t42;
            xi_st32(pnx_sp0 + (68), xi_ld32(pnx_sp0 + (-60)));
            (cloth_skin_apply_inner_step(ebp, t42, t41, t40, &pnx_callee_st, &pnx_callee_top, 0u), 0u);
            t43 = in_edx;
            xi_st32(pnx_sp0 + (-64), (uint32_t)(ebp + 0xcu));
            xi_st32(pnx_sp0 + (-68), (uint32_t)(ebp + 0x18u));
            *out_eax = ebp + 0xcu;
            *out_ecx = ebp + 0x18u;
            t44 = VCalibrate2_fn_10026eb0(XI_CAST(uint32_t *, ebp + 0x18u), ebp + 0xcu, eax, edx, &pnx_callee_eax, &pnx_callee_edx);
            t45 = in_ecx;
            xi_st32(pnx_sp0 + (-72), (uint32_t)(ebp + 0x24u));
            xi_st32(pnx_sp0 + (60), xi_ld32(pnx_sp0 + (-68)));
            (Vec3_SetZero(XI_CAST(uint32_t *, ebp + 0x24u)), 0u);
            t46 = arg_0x14 + 0x20u;
            t47 = xi_ld32(self + (66));
            arg_0x14 = (uint32_t)(t46);
            if ((int32_t)(edi + 1u) < (int32_t)xi_ld16(XI_PTR(unsigned char *, t47) + (2)))
            {
                eax = t47;
                ebp = ebp + 0x3cu;
                edi = edi + 1u;
                goto L_10023547;
            }
            eax = t47;
            loc_30 = xi_ld32(pnx_sp0 + (-48));
            loc_34 = xi_ld32(pnx_sp0 + (-52));
            loc_38 = xi_ld32(pnx_sp0 + (-56));
            loc_3c = xi_ld32(pnx_sp0 + (-60));
        }
    }
    else
    {
        ecx = t3;
        edx = t2;
        ebx = (XI_GLOBAL(uint32_t, 0x1045ec20u));
        ebp = arg4 + xi_ld16(XI_PTR(unsigned char *, xi_ld32(self + (66))) + (0)) * 0x3cu;
        loc_1c = t1;
        loc_20 = t2;
        loc_2c = t3;
        d4 = xi_fr(pnx_fcw, (double)(XI_GLOBAL(uint32_t, 0x10329d34u)) - (double)xi_ldf32(self + (120)));
        d5 = (double)(float)xi_fr(pnx_fcw, d4 * (double)xi_ldf32(XI_PTR(unsigned char *, arg_0x8) + (52)));
        xi_stf32(pnx_sp0 + (-24), (float)((float)d5));
        d6 = (double)(float)xi_fr(pnx_fcw, d4 * (double)xi_ldf32(XI_PTR(unsigned char *, arg_0x8) + (56)));
        xi_stf32(pnx_sp0 + (-20), (float)((float)d6));
        d7 = (double)(float)xi_fr(pnx_fcw, d4 * (double)xi_ldf32(XI_PTR(unsigned char *, arg_0x8) + (60)));
        xi_stf32(pnx_sp0 + (-16), (float)((float)d7));
        d8 = (double)(float)xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, arg_0x8) + (52)) * (double)(XI_GLOBAL(uint32_t, 0x10329d34u)));
        xi_stf32(pnx_sp0 + (-12), (float)((float)d8));
        d9 = (double)(float)xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, arg_0x8) + (56)) * (double)(XI_GLOBAL(uint32_t, 0x10329d34u)));
        xi_stf32(pnx_sp0 + (-8), (float)((float)d9));
        d10 = (double)(float)xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, arg_0x8) + (60)) * (double)(XI_GLOBAL(uint32_t, 0x10329d34u)));
        xi_stf32(pnx_sp0 + (-4), (float)((float)d10));
        if (xi_ld16(self + (90)) == 0u)
        {
            edi = 0u;
            loc_30 = in_ebx;
            loc_34 = in_ebp;
            loc_38 = in_esi;
            loc_3c = in_edi;
        }
        else
        {
            xi_st32(pnx_sp0 + (-36), (uint32_t)(arg4));
            t11 = xi_ld32(self + (78));
            xi_st32(pnx_sp0 + (-40), (uint32_t)(t11));
            edi = 0u;
            loc_30 = in_ebx;
            loc_34 = in_ebp;
            loc_38 = in_esi;
            loc_3c = in_edi;
            loc_24 = arg4;
            loc_28 = t11;
L_10023347: ;
            t12 = ebx + (xi_ld8(XI_PTR(unsigned char *, edi * 4u + edx)) & 0x7fu) * 0x40u;
            xi_st32(pnx_sp0 + (-64), (uint32_t)(t12));
            xi_st32(pnx_sp0 + (-68), (uint32_t)(loc_28));
            xi_st32(pnx_sp0 + (-72), (uint32_t)(loc_24));
            xi_st32(pnx_sp0 + (68), xi_ld32(pnx_sp0 + (-60)));
            (ApplyWeightedBoneMatrix(loc_24, loc_28, t12, &pnx_callee_st, &pnx_callee_top, 0u), 0u);
            t13 = xi_ld32(pnx_sp0 + (-40)) + 0xcu;
            xi_st32(pnx_sp0 + (-40), (uint32_t)(t13));
            t14 = xi_ld32(pnx_sp0 + (-36)) + 0x3cu;
            xi_st32(pnx_sp0 + (-36), (uint32_t)(t14));
            if ((int32_t)(edi + 1u) < (int32_t)xi_ld16(self + (90)))
            {
                edi = edi + 1u;
                loc_28 = t13;
                loc_24 = t14;
                goto L_10023343;
            }
            edi = edi + 1u;
            ecx = xi_ld32(pnx_sp0 + (-44));
            loc_30 = xi_ld32(pnx_sp0 + (-48));
            loc_34 = xi_ld32(pnx_sp0 + (-52));
            loc_38 = xi_ld32(pnx_sp0 + (-56));
            loc_3c = xi_ld32(pnx_sp0 + (-60));
            loc_1c = xi_ld32(pnx_sp0 + (-28));
            loc_2c = xi_ld32(pnx_sp0 + (-44));
        }
        if ((int32_t)edi >= (int32_t)xi_ld16(XI_PTR(unsigned char *, xi_ld32(self + (66))) + (0)))
        {
            edx = xi_ld16(XI_PTR(unsigned char *, xi_ld32(self + (66))) + (0));
        }
        else
        {
            t15 = arg4 + edi * 0x3cu + 0x18u;
            xi_st32(pnx_sp0 + (-40), (uint32_t)(t15));
            edx = t15;
            loc_28 = t15;
L_100233a7: ;
            xi_st32(pnx_sp0 + (-64), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-24))));
            xi_st32(pnx_sp0 + (-68), (uint32_t)(loc_28 - 0xcu));
            *out_ecx = loc_28 - 0xcu;
            xi_st32(pnx_sp0 + (60), xi_ld32(pnx_sp0 + (-60)));
            (vec3_add_inplace(XI_CAST(uint32_t *, loc_28 - 0xcu), XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-24)))), 0u);
            t16 = in_ecx;
            xi_st32(pnx_sp0 + (-72), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-12))));
            t17 = xi_ld32(pnx_sp0 + (-40));
            xi_st32(pnx_sp0 + (-76), (uint32_t)(t17));
            xi_st32(pnx_sp0 + (60), xi_ld32(pnx_sp0 + (-68)));
            (vec3_add_inplace(XI_CAST(uint32_t *, t17), XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-12)))), 0u);
            t18 = xi_ld32(pnx_sp0 + (-40)) + 0x3cu;
            xi_st32(pnx_sp0 + (-40), (uint32_t)(t18));
            if ((int32_t)(edi + 1u) < (int32_t)xi_ld16(XI_PTR(unsigned char *, xi_ld32(self + (66))) + (0)))
            {
                edx = xi_ld16(XI_PTR(unsigned char *, xi_ld32(self + (66))) + (0));
                edi = edi + 1u;
                loc_30 = xi_ld32(pnx_sp0 + (-48));
                loc_34 = xi_ld32(pnx_sp0 + (-52));
                loc_38 = xi_ld32(pnx_sp0 + (-56));
                loc_3c = xi_ld32(pnx_sp0 + (-60));
                loc_1c = xi_ld32(pnx_sp0 + (-28));
                loc_2c = xi_ld32(pnx_sp0 + (-44));
                loc_28 = t18;
                goto L_100233a7;
            }
            edx = xi_ld16(XI_PTR(unsigned char *, xi_ld32(self + (66))) + (0));
            ecx = xi_ld32(pnx_sp0 + (-44));
            loc_30 = xi_ld32(pnx_sp0 + (-48));
            loc_34 = xi_ld32(pnx_sp0 + (-52));
            loc_38 = xi_ld32(pnx_sp0 + (-56));
            loc_3c = xi_ld32(pnx_sp0 + (-60));
            loc_1c = xi_ld32(pnx_sp0 + (-28));
            loc_2c = xi_ld32(pnx_sp0 + (-44));
        }
        if (xi_ld16(self + (92)) == 0u)
        {
            edi = 0u;
        }
        else
        {
            xi_st32(pnx_sp0 + (-40), (uint32_t)(ebp));
            xi_st32(pnx_sp0 + (-36), (uint32_t)(loc_1c));
            eax = loc_1c;
            edi = 0u;
            loc_28 = ebp;
            loc_24 = loc_1c;
L_10023401: ;
            t19 = ebx + (xi_ld8(XI_PTR(unsigned char *, ecx + edi * 4u + 2u)) & 0x7fu) * 0x40u;
            xi_st32(pnx_sp0 + (-64), (uint32_t)(t19));
            t20 = ebx + (xi_ld8(XI_PTR(unsigned char *, ecx + edi * 4u)) & 0x7fu) * 0x40u;
            xi_st32(pnx_sp0 + (-68), (uint32_t)(t20));
            xi_st32(pnx_sp0 + (-72), (uint32_t)(loc_24));
            xi_st32(pnx_sp0 + (-76), (uint32_t)(loc_28));
            xi_st32(pnx_sp0 + (68), xi_ld32(pnx_sp0 + (-60)));
            (cloth_skin_apply_inner_step(loc_28, loc_24, t20, t19, &pnx_callee_st, &pnx_callee_top, 0u), 0u);
            t21 = xi_ld32(pnx_sp0 + (-36)) + 0x20u;
            xi_st32(pnx_sp0 + (-36), (uint32_t)(t21));
            t22 = xi_ld32(pnx_sp0 + (-40)) + 0x3cu;
            xi_st32(pnx_sp0 + (-40), (uint32_t)(t22));
            if ((int32_t)(edi + 1u) < (int32_t)xi_ld16(self + (92)))
            {
                eax = xi_ld16(self + (92));
                edx = t22;
                edi = edi + 1u;
                loc_24 = t21;
                loc_28 = t22;
                goto L_100233fd;
            }
            edi = edi + 1u;
            loc_30 = xi_ld32(pnx_sp0 + (-48));
            loc_34 = xi_ld32(pnx_sp0 + (-52));
            loc_38 = xi_ld32(pnx_sp0 + (-56));
            loc_3c = xi_ld32(pnx_sp0 + (-60));
        }
        if ((int32_t)edi < (int32_t)xi_ld16(XI_PTR(unsigned char *, xi_ld32(self + (66))) + (2)))
        {
            eax = edi * 0xfu;
            ebx = ebp + edi * 0x3cu + 0x18u;
L_10023463: ;
            xi_st32(pnx_sp0 + (-64), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-24))));
            xi_st32(pnx_sp0 + (-68), (uint32_t)(ebx - 0xcu));
            *out_ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-24));
            *out_edx = ebx - 0xcu;
            xi_st32(pnx_sp0 + (60), xi_ld32(pnx_sp0 + (-60)));
            (vec3_add_inplace(XI_CAST(uint32_t *, ebx - 0xcu), XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-24)))), 0u);
            t23 = in_ecx;
            t24 = in_edx;
            xi_st32(pnx_sp0 + (-72), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-12))));
            xi_st32(pnx_sp0 + (-76), (uint32_t)(ebx));
            *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-12));
            xi_st32(pnx_sp0 + (60), xi_ld32(pnx_sp0 + (-68)));
            t25 = (vec3_add_inplace(XI_CAST(uint32_t *, ebx), XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-12)))), 0u);
            if ((int32_t)(edi + 1u) < (int32_t)xi_ld16(XI_PTR(unsigned char *, xi_ld32(self + (66))) + (2)))
            {
                eax = t25;
                ebx = ebx + 0x3cu;
                edi = edi + 1u;
                loc_30 = xi_ld32(pnx_sp0 + (-48));
                loc_34 = xi_ld32(pnx_sp0 + (-52));
                loc_38 = xi_ld32(pnx_sp0 + (-56));
                loc_3c = xi_ld32(pnx_sp0 + (-60));
                goto L_10023463;
            }
            loc_30 = xi_ld32(pnx_sp0 + (-48));
            loc_34 = xi_ld32(pnx_sp0 + (-52));
            loc_38 = xi_ld32(pnx_sp0 + (-56));
            loc_3c = xi_ld32(pnx_sp0 + (-60));
        }
        t26 = arg_0x14;
        xi_st32(pnx_sp0 + (-64), (uint32_t)(t26));
        xi_st32(pnx_sp0 + (-68), (uint32_t)(arg4));
        xi_st32(pnx_sp0 + (-72), (uint32_t)(arg3));
        t27 = arg_0x8;
        xi_st32(pnx_sp0 + (-76), (uint32_t)(t27));
        xi_st32(pnx_sp0 + (-80), (uint32_t)(arg1));
        *out_eax = t27;
        xi_st32(pnx_sp0 + (68), xi_ld32(pnx_sp0 + (-60)));
    t28 = (uint32_t)(uintptr_t)((cloth_solver_step(0u, (unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), arg1, t27, arg3, arg4, t26, ebp, ebx, (uint32_t)(uintptr_t)(self), edi, edx, in_esi, in_fswx, ebp, ebx, edi, in_esi, arg1, &pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi), 0u));
        eax = t28;
        loc_30 = xi_ld32(pnx_sp0 + (-48));
        loc_34 = xi_ld32(pnx_sp0 + (-52));
        loc_38 = xi_ld32(pnx_sp0 + (-56));
        loc_3c = xi_ld32(pnx_sp0 + (-60));
    }
    xi_st32(pnx_sp0 + (-64), (uint32_t)(arg4));
    xi_st32(pnx_sp0 + (60), xi_ld32(pnx_sp0 + (-60)));
    (cloth_skin_apply_step_sceVu0Normalize(0u, (unsigned char *)(uintptr_t)(uintptr_t)(self), arg4, eax, ebp, ebx, (uint32_t)(uintptr_t)(self), edi, edx, in_esi, in_zf, ebx, edi, in_esi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi), 0u);
    *out_ebx = xi_ld32(pnx_sp0 + (-48));
    *out_esi = xi_ld32(pnx_sp0 + (-56));
    *out_edi = xi_ld32(pnx_sp0 + (-60));
    *out_ebp = xi_ld32(pnx_sp0 + (-52));
    return;
L_10023343: ;
    edx = xi_ld32(pnx_sp0 + (-32));
    loc_30 = xi_ld32(pnx_sp0 + (-48));
    loc_34 = xi_ld32(pnx_sp0 + (-52));
    loc_38 = xi_ld32(pnx_sp0 + (-56));
    loc_3c = xi_ld32(pnx_sp0 + (-60));
    loc_1c = xi_ld32(pnx_sp0 + (-28));
    loc_20 = xi_ld32(pnx_sp0 + (-32));
    loc_2c = xi_ld32(pnx_sp0 + (-44));
    goto L_10023347;
L_100233fd: ;
    ecx = xi_ld32(pnx_sp0 + (-44));
    loc_30 = xi_ld32(pnx_sp0 + (-48));
    loc_34 = xi_ld32(pnx_sp0 + (-52));
    loc_38 = xi_ld32(pnx_sp0 + (-56));
    loc_3c = xi_ld32(pnx_sp0 + (-60));
    loc_2c = xi_ld32(pnx_sp0 + (-44));
    goto L_10023401;
L_100234d1: ;
    edx = xi_ld32(pnx_sp0 + (-32));
    loc_30 = xi_ld32(pnx_sp0 + (-48));
    loc_34 = xi_ld32(pnx_sp0 + (-52));
    loc_38 = xi_ld32(pnx_sp0 + (-56));
    loc_3c = xi_ld32(pnx_sp0 + (-60));
    loc_1c = xi_ld32(pnx_sp0 + (-28));
    loc_20 = xi_ld32(pnx_sp0 + (-32));
    loc_2c = xi_ld32(pnx_sp0 + (-44));
    goto L_100234d5;
L_10023547: ;
    ecx = xi_ld32(pnx_sp0 + (-44));
    loc_30 = xi_ld32(pnx_sp0 + (-48));
    loc_34 = xi_ld32(pnx_sp0 + (-52));
    loc_38 = xi_ld32(pnx_sp0 + (-56));
    loc_3c = xi_ld32(pnx_sp0 + (-60));
    loc_2c = xi_ld32(pnx_sp0 + (-44));
    goto L_1002354b;
}
