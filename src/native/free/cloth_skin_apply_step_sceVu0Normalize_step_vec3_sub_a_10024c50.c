/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10024c50 */
#define XI_TYPED
#include "cloth_skin_apply_step_sceVu0Normalize_step_vec3_sub_a_10024c50.h"
#include "sceVu0OuterProduct_10027550.h"
#include "vec3_add_inplace_10026f20.h"
#include "vec3_sub_10027120.h"

void cloth_skin_apply_step_sceVu0Normalize_step_vec3_sub_a(uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_esi, uintptr_t arg_0x4, uintptr_t arg_0x8, uintptr_t arg_0xc, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_7c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-124)))
#define l_78 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-120)))
#define l_74 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-116)))
#define l_70 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-112)))
#define l_6c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-108)))
#define l_68 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-104)))
#define l_64 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-100)))
#define l_60 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-96)))
#define l_5c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-92)))
#define l_58 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-88)))
#define l_54 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-84)))
#define l_50 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-80)))
#define l_4c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-76)))
#define l_48 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-72)))
#define l_44 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-68)))
#define l_40 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-64)))
#define l_3c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-60)))
#define l_38 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-56)))
#define l_34 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-52)))
#define l_30 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-48)))
#define l_2c (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-44)))
#define l_28 (*(uint32_t *)(uintptr_t)(xi_my + (-40)))
#define l_24 (*(struct o_10003890_v392 *)(uintptr_t)(xi_my + (-36)))
#define l_18 (*(struct o_10003890_v392 *)(uintptr_t)(xi_my + (-24)))
#define l_c (*(struct x_YmMcb *)(uintptr_t)(xi_my + (-12)))
#else
    struct o_10005a40_v6732 l_7c;
    struct o_10005a40_v6732 l_78;
    struct o_10005a40_v6732 l_74;
    struct o_10005a40_v6732 l_70;
    struct o_10005a40_v6732 l_6c;
    struct o_10005a40_v6732 l_68;
    struct o_10005a40_v6732 l_64;
    struct o_10005a40_v6732 l_60;
    struct o_10005a40_v6732 l_5c;
    struct o_10005a40_v6732 l_58;
    struct o_10005a40_v6146 l_54;
    struct o_10005a40_v6146 l_50;
    struct o_10005a40_v6732 l_4c;
    struct o_10005a40_v6146 l_48;
    struct o_10005a40_v6146 l_44;
    struct o_10005a40_v6732 l_40;
    struct o_10005a40_v6732 l_3c;
    struct o_10005a40_v6732 l_38;
    struct o_10005a40_v6732 l_34;
    struct o_100013c0_t3 l_30;
    struct o_10005a40_v6146 l_2c;
    uint32_t l_28;
    struct o_10003890_v392 l_24;
    struct o_10003890_v392 l_18;
    struct x_YmMcb l_c;
#endif
    uintptr_t pnx_callee_eax = 0u;
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
    uint32_t eax;
    uint32_t ebp;
    uintptr_t ebx;
    uintptr_t ecx;
    uint32_t edi;
    uintptr_t edx;
    uint32_t esi;
    uint32_t loc_28;
    uintptr_t loc_2c;
    uint32_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uint32_t t15;
    uint32_t t16;
    uint32_t t17;
    uint32_t t18;
    uint32_t t19;
    uintptr_t t2;
    uint32_t t20;
    uintptr_t t21;
    uintptr_t t22;
    uintptr_t t23;
    uintptr_t t24;
    uintptr_t t25;
    uintptr_t t26;
    uint32_t t27;
    uint32_t t28;
    uintptr_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uintptr_t t7;
    uint32_t t8;
    uint32_t t9;
    l_34.f_0 = in_ebx;
    l_38.f_0 = in_ebp;
    l_3c.f_0 = in_esi;
    l_40.f_0 = in_edi;
    t1 = (uint32_t)arg_0xc + ((((struct o_10024c50_6 *)arg_0x8)->f_0 & 0x7fffu) * 0x3cu);
    t2 = arg_0xc;
    t3 = arg_0x8;
    t4 = ((struct o_10024c50_6 *)arg_0x8)->f_2;
    t5 = ((struct o_10024c50_6 *)arg_0x8)->f_4;
    arg_0x8 = t1;
    l_44.f_0 = (uint32_t)(t1 + 0xcu);
    t6 = (uint32_t)t2 + ((t4 & 0x7fffu) * 0x3cu);
    arg_0xc = t6;
    l_48.f_0 = (uint32_t)(t6 + 0xcu);
    l_4c.f_0 = (uintptr_t)(&l_24);
    {
        pnx_callee_eax = (*out_eax);
        (vec3_sub(&l_24, (struct o_10003890_v392 *)XI_NARROW((intptr_t)(int32_t)t6 + 12), (struct o_10003890_v392 *)XI_NARROW((intptr_t)(int32_t)t1 + 12), &pnx_callee_eax, out_ecx, out_edx), (uint32_t)pnx_callee_eax);
    }
    t7 = ((uint32_t)arg_0x8) + 0xcu;
    l_50.f_0 = t7;
    t8 = (uint32_t)t2 + ((t5 & 0x7fffu) * 0x3cu);
    l_30.f_0 = t8;
    l_54.f_0 = (uint32_t)(t8 + 0xcu);
    l_58.f_0 = (uintptr_t)(&l_18);
    {
        pnx_callee_eax = (*out_eax);
        (vec3_sub(&l_18, (struct o_10003890_v392 *)XI_NARROW((intptr_t)(int32_t)t8 + 12), (struct o_10003890_v392 *)t7, &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax);
    }
    l_5c.f_0 = (uintptr_t)(&l_24);
    l_60.f_0 = (uintptr_t)(&l_18);
    l_64.f_0 = (uintptr_t)(&l_c);
    *out_eax = (uintptr_t)(&l_c);
    t9 = (uint32_t)(XI_AT(-104) sceVu0OuterProduct((uintptr_t)(&l_c), &l_18, &l_24, (*out_edx), pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, out_edx));
    l_68.f_0 = (uintptr_t)(&l_c);
    t10 = ((uint32_t)arg_0x8) + 0x30u;
    l_6c.f_0 = t10;
    *out_edx = t10;
    vec3_add_inplace((struct o_10003890_v392 *)t10, (struct o_10003890_v392 *)(&l_c));
    t11 = (*out_edx);
    l_70.f_0 = (uintptr_t)(&l_c);
    t12 = ((uint32_t)arg_0xc) + 0x30u;
    l_74.f_0 = t12;
    *out_ecx = t12;
    vec3_add_inplace((struct o_10003890_v392 *)t12, (struct o_10003890_v392 *)(&l_c));
    t13 = (*out_ecx);
    l_78.f_0 = (uintptr_t)(&l_c);
    t14 = l_30.f_0 + 0x30u;
    l_7c.f_0 = t14;
    vec3_add_inplace((struct o_10003890_v392 *)t14, (struct o_10003890_v392 *)(&l_c));
    l_2c.f_0 = t3 + 0xau;
    l_28 = 1u;
    if (((int16_t)((uint16_t)arg_0x4)) > 1)
    {
        eax = (uint32_t)((int16_t)((uint16_t)arg_0x4));
        ebx = t2;
        esi = t4 & 0x7fffu;
        edi = t5 & 0x7fffu;
        loc_2c = t3 + 0xau;
        arg_0x4 = eax - 1u;
        loc_28 = 1u;
    L_10024d3d:;
        t15 = (uint32_t)ebx + (esi * 0x3cu);
        t16 = *((uint16_t *)loc_2c);
        arg_0x8 = t15;
        l_44.f_0 = (uint32_t)(t15 + 0xcu);
        t17 = (uint32_t)ebx + (edi * 0x3cu);
        arg_0xc = t17;
        l_48.f_0 = (uint32_t)(t17 + 0xcu);
        l_4c.f_0 = (uintptr_t)(&l_24);
        *out_ecx = (uintptr_t)(&l_24);
        {
            pnx_callee_eax = (*out_eax);
            (vec3_sub(&l_24, (struct o_10003890_v392 *)XI_NARROW((intptr_t)(int32_t)t17 + 12), (struct o_10003890_v392 *)XI_NARROW((intptr_t)(int32_t)t15 + 12), &pnx_callee_eax, out_ecx, out_edx), (uint32_t)pnx_callee_eax);
        }
        t18 = (uint32_t)(*out_ecx);
        l_50.f_0 = (uint32_t)(t15 + 0xcu);
        t19 = (uint32_t)ebx + ((t16 & 0x7fffu) * 0x3cu);
        l_30.f_0 = t19;
        l_54.f_0 = (uint32_t)(t19 + 0xcu);
        l_58.f_0 = (uintptr_t)(&l_18);
        {
            pnx_callee_eax = (*out_eax);
            (vec3_sub(&l_18, (struct o_10003890_v392 *)XI_NARROW((intptr_t)(int32_t)t19 + 12), (struct o_10003890_v392 *)XI_NARROW((intptr_t)(int32_t)t15 + 12), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax);
        }
        t20 = l_28;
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
        if (eax != 1u)
        {
            goto L_10024dc8;
        }
        ecx = (uintptr_t)(&l_18);
        edx = (uintptr_t)(&l_24);
    L_10024db9:;
        l_44.f_0 = ecx;
        l_48.f_0 = edx;
        l_4c.f_0 = (uintptr_t)(&l_c);
        (XI_AT(-80) sceVu0OuterProduct((uintptr_t)(&l_c), (struct o_10003890_v392 *)edx, (struct o_10003890_v392 *)ecx, (*out_edx), pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, out_edx));
    L_10024dc8:;
        l_44.f_0 = (uintptr_t)(&l_c);
        t21 = ((uint32_t)arg_0x8) + 0x30u;
        l_48.f_0 = t21;
        l_28 = (uint32_t)(1u - ebp);
        *out_eax = t21;
        t22 = vec3_add_inplace((struct o_10003890_v392 *)t21, (struct o_10003890_v392 *)(&l_c));
        l_4c.f_0 = (uintptr_t)(&l_c);
        t23 = ((uint32_t)arg_0xc) + 0x30u;
        l_50.f_0 = t23;
        *out_edx = t23;
        vec3_add_inplace((struct o_10003890_v392 *)t23, (struct o_10003890_v392 *)(&l_c));
        t24 = (*out_edx);
        l_54.f_0 = (uintptr_t)(&l_c);
        t25 = l_30.f_0 + 0x30u;
        l_58.f_0 = t25;
        vec3_add_inplace((struct o_10003890_v392 *)t25, (struct o_10003890_v392 *)(&l_c));
        t26 = (uint32_t)l_2c.f_0 + 2u;
        l_2c.f_0 = t26;
        t27 = ((uint32_t)arg_0x4) - 1u;
        t28 = (uint32_t)arg_0x4;
        arg_0x4 = t27;
        if (t28 != 1u)
        {
            loc_2c = t26;
            goto L_10024d3d;
        }
    }
    return;
L_10024db1:;
    ecx = (uintptr_t)(&l_24);
    edx = (uintptr_t)(&l_18);
    goto L_10024db9;
    return;
}

#undef l_18
#undef l_24
#undef l_28
#undef l_2c
#undef l_30
#undef l_34
#undef l_38
#undef l_3c
#undef l_40
#undef l_44
#undef l_48
#undef l_4c
#undef l_50
#undef l_54
#undef l_58
#undef l_5c
#undef l_60
#undef l_64
#undef l_68
#undef l_6c
#undef l_70
#undef l_74
#undef l_78
#undef l_7c
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define cloth_skin_apply_step_sceVu0Normalize_step_vec3_sub_a(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10) (XI_SP(a4) cloth_skin_apply_step_sceVu0Normalize_step_vec3_sub_a((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10)))
