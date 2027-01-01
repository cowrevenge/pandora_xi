/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10024c50.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "cloth_skin_apply_step_sceVu0Normalize_step_vec3_sub_a_10024c50.h"
#include "sceVu0OuterProduct_10027550.h"
#include "vec3_add_inplace_10026f20.h"
#include "vec3_sub_10027120.h"

void cloth_skin_apply_step_sceVu0Normalize_step_vec3_sub_a(uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t arg_0x4, uint32_t arg_0x8, uint32_t arg_0xc, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_callee_eax = 0u;
    double pnx_callee_st[8] = {0.0};
    unsigned pnx_callee_top = 0u;
    uint32_t eax;
    uint32_t ebp;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t loc_28;
    uint32_t loc_2c;
    uint32_t t1;
    uint32_t t10;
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
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;

    xi_st32(pnx_sp0 + (-52), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-56), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-60), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-64), (uint32_t)(in_edi));
    t1 = arg_0xc + (xi_ld16(XI_PTR(unsigned char *, arg_0x8)) & 0x7fffu) * 0x3cu;
    t2 = arg_0xc;
    t3 = arg_0x8;
    t4 = xi_ld16(XI_PTR(unsigned char *, arg_0x8 + 2u));
    t5 = xi_ld16(XI_PTR(unsigned char *, arg_0x8 + 4u));
    arg_0x8 = t1;
    xi_st32(pnx_sp0 + (-68), (uint32_t)(t1 + 0xcu));
    t6 = t2 + (t4 & 0x7fffu) * 0x3cu;
    arg_0xc = t6;
    xi_st32(pnx_sp0 + (-72), (uint32_t)(t6 + 0xcu));
    xi_st32(pnx_sp0 + (-76), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-36))));
    { pnx_callee_eax = (*out_eax); (vec3_sub((uint32_t)(pnx_sp0_src + (uint32_t)(-36)), t6 + 0xcu, t1 + 0xcu, &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax); }
    t7 = arg_0x8 + 0xcu;
    xi_st32(pnx_sp0 + (-80), (uint32_t)(t7));
    t8 = t2 + (t5 & 0x7fffu) * 0x3cu;
    xi_st32(pnx_sp0 + (-48), (uint32_t)(t8));
    xi_st32(pnx_sp0 + (-84), (uint32_t)(t8 + 0xcu));
    xi_st32(pnx_sp0 + (-88), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-24))));
    { pnx_callee_eax = (*out_eax); (vec3_sub((uint32_t)(pnx_sp0_src + (uint32_t)(-24)), t8 + 0xcu, t7, &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax); }
    xi_st32(pnx_sp0 + (-92), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-36))));
    xi_st32(pnx_sp0 + (-96), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-24))));
    xi_st32(pnx_sp0 + (-100), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-12))));
    *out_eax = (uint32_t)(pnx_sp0_src + (uint32_t)(-12));
    t9 = sceVu0OuterProduct((uint32_t)(pnx_sp0_src + (uint32_t)(-12)), (uint32_t)(pnx_sp0_src + (uint32_t)(-24)), (uint32_t)(pnx_sp0_src + (uint32_t)(-36)), (*out_edx), (pnx_sp0_src - 0x68u), pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, out_edx);
    xi_st32(pnx_sp0 + (-104), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-12))));
    t10 = arg_0x8 + 0x30u;
    xi_st32(pnx_sp0 + (-108), (uint32_t)(t10));
    *out_edx = t10;
    vec3_add_inplace(XI_CAST(uint32_t *, t10), XI_CAST(uint32_t *, (uint32_t)(pnx_sp0_src + (uint32_t)(-12))));
    t11 = (*out_edx);
    xi_st32(pnx_sp0 + (-112), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-12))));
    t12 = arg_0xc + 0x30u;
    xi_st32(pnx_sp0 + (-116), (uint32_t)(t12));
    *out_ecx = t12;
    vec3_add_inplace(XI_CAST(uint32_t *, t12), XI_CAST(uint32_t *, (uint32_t)(pnx_sp0_src + (uint32_t)(-12))));
    t13 = (*out_ecx);
    xi_st32(pnx_sp0 + (-120), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-12))));
    t14 = xi_ld32(pnx_sp0 + (-48)) + 0x30u;
    xi_st32(pnx_sp0 + (-124), (uint32_t)(t14));
    vec3_add_inplace(XI_CAST(uint32_t *, t14), XI_CAST(uint32_t *, (uint32_t)(pnx_sp0_src + (uint32_t)(-12))));
    xi_st32(pnx_sp0 + (-44), (uint32_t)(t3 + 0xau));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(1u));
    if ((int16_t)(uint16_t)arg_0x4 > 1)
    {
        eax = (uint32_t)(int16_t)(uint16_t)arg_0x4;
        ebx = t2;
        esi = t4 & 0x7fffu;
        edi = t5 & 0x7fffu;
        loc_2c = t3 + 0xau;
        arg_0x4 = eax - 1u;
        loc_28 = 1u;
L_10024d3d: ;
        t15 = ebx + esi * 0x3cu;
        t16 = xi_ld16(XI_PTR(unsigned char *, loc_2c));
        arg_0x8 = t15;
        xi_st32(pnx_sp0 + (-68), (uint32_t)(t15 + 0xcu));
        t17 = ebx + edi * 0x3cu;
        arg_0xc = t17;
        xi_st32(pnx_sp0 + (-72), (uint32_t)(t17 + 0xcu));
        xi_st32(pnx_sp0 + (-76), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-36))));
        *out_ecx = (uint32_t)(pnx_sp0_src + (uint32_t)(-36));
        { pnx_callee_eax = (*out_eax); (vec3_sub((uint32_t)(pnx_sp0_src + (uint32_t)(-36)), t17 + 0xcu, t15 + 0xcu, &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax); }
        t18 = (*out_ecx);
        xi_st32(pnx_sp0 + (-80), (uint32_t)(t15 + 0xcu));
        t19 = ebx + (t16 & 0x7fffu) * 0x3cu;
        xi_st32(pnx_sp0 + (-48), (uint32_t)(t19));
        xi_st32(pnx_sp0 + (-84), (uint32_t)(t19 + 0xcu));
        xi_st32(pnx_sp0 + (-88), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-24))));
        { pnx_callee_eax = (*out_eax); (vec3_sub((uint32_t)(pnx_sp0_src + (uint32_t)(-24)), t19 + 0xcu, t15 + 0xcu, &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax); }
        t20 = xi_ld32(pnx_sp0 + (-40));
        if (t20 == 0u)
        {
            ebp = t20;
            esi = edi;
            edi = t16 & 0x7fffu;
            goto L_10024db1;
        }
        eax = t20;
        ebp = t20;
        esi = edi;
        edi = t16 & 0x7fffu;
        if (eax != 1u) goto L_10024dc8;
        ecx = (uint32_t)(pnx_sp0_src + (uint32_t)(-24));
        edx = (uint32_t)(pnx_sp0_src + (uint32_t)(-36));
L_10024db9: ;
        xi_st32(pnx_sp0 + (-68), (uint32_t)(ecx));
        xi_st32(pnx_sp0 + (-72), (uint32_t)(edx));
        xi_st32(pnx_sp0 + (-76), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-12))));
        sceVu0OuterProduct((uint32_t)(pnx_sp0_src + (uint32_t)(-12)), edx, ecx, (*out_edx), (pnx_sp0_src - 0x50u), pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, out_edx);
L_10024dc8: ;
        xi_st32(pnx_sp0 + (-68), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-12))));
        t21 = arg_0x8 + 0x30u;
        xi_st32(pnx_sp0 + (-72), (uint32_t)(t21));
        xi_st32(pnx_sp0 + (-40), (uint32_t)(1u - ebp));
        *out_eax = t21;
        t22 = vec3_add_inplace(XI_CAST(uint32_t *, t21), XI_CAST(uint32_t *, (uint32_t)(pnx_sp0_src + (uint32_t)(-12))));
        xi_st32(pnx_sp0 + (-76), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-12))));
        t23 = arg_0xc + 0x30u;
        xi_st32(pnx_sp0 + (-80), (uint32_t)(t23));
        *out_edx = t23;
        vec3_add_inplace(XI_CAST(uint32_t *, t23), XI_CAST(uint32_t *, (uint32_t)(pnx_sp0_src + (uint32_t)(-12))));
        t24 = (*out_edx);
        xi_st32(pnx_sp0 + (-84), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-12))));
        t25 = xi_ld32(pnx_sp0 + (-48)) + 0x30u;
        xi_st32(pnx_sp0 + (-88), (uint32_t)(t25));
        vec3_add_inplace(XI_CAST(uint32_t *, t25), XI_CAST(uint32_t *, (uint32_t)(pnx_sp0_src + (uint32_t)(-12))));
        t26 = xi_ld32(pnx_sp0 + (-44)) + 2u;
        xi_st32(pnx_sp0 + (-44), (uint32_t)(t26));
        t27 = arg_0x4 - 1u;
        t28 = arg_0x4;
        arg_0x4 = t27;
        if (t28 != 1u)
        {
            loc_2c = t26;
            goto L_10024d3d;
        }
    }
    return;
L_10024db1: ;
    ecx = (uint32_t)(pnx_sp0_src + (uint32_t)(-36));
    edx = (uint32_t)(pnx_sp0_src + (uint32_t)(-24));
    goto L_10024db9;
    return;
}
