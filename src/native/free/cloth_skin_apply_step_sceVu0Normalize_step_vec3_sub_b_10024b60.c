/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10024b60 */
#define XI_TYPED
#include "cloth_skin_apply_step_sceVu0Normalize_step_vec3_sub_b_10024b60.h"
#include "sceVu0OuterProduct_10027550.h"
#include "vec3_add_inplace_10026f20.h"
#include "vec3_sub_10027120.h"

void cloth_skin_apply_step_sceVu0Normalize_step_vec3_sub_b(void *self, uintptr_t arg3, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_esi, uintptr_t arg_0x4, uintptr_t arg_0x8, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_70 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-112)))
#define l_6c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-108)))
#define l_68 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-104)))
#define l_64 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-100)))
#define l_60 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-96)))
#define l_5c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-92)))
#define l_58 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-88)))
#define l_54 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-84)))
#define l_50 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-80)))
#define l_4c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-76)))
#define l_48 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-72)))
#define l_44 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-68)))
#define l_40 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-64)))
#define l_3c (*(uint32_t *)(uintptr_t)(xi_my + (-60)))
#define l_38 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-56)))
#define l_34 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-52)))
#define l_30 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-48)))
#define l_2c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-44)))
#define l_28 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-40)))
#define l_24 (*(struct o_10003890_v392 *)(uintptr_t)(xi_my + (-36)))
#define l_18 (*(struct o_10003890_v392 *)(uintptr_t)(xi_my + (-24)))
#define l_c (*(struct x_YmMcb *)(uintptr_t)(xi_my + (-12)))
#else
    struct o_10005a40_v6732 l_70;
    struct o_10005a40_v6732 l_6c;
    struct o_10005a40_v6732 l_68;
    struct o_10005a40_v6732 l_64;
    struct o_10005a40_v6732 l_60;
    struct o_10005a40_v6732 l_5c;
    struct o_10005a40_v6732 l_58;
    struct o_10005a40_v6732 l_54;
    struct o_10005a40_v6732 l_50;
    struct o_10005a40_v6732 l_4c;
    struct o_10005a40_v6732 l_48;
    struct o_10005a40_v6732 l_44;
    struct o_10005a40_v6732 l_40;
    uint32_t l_3c;
    struct o_10005a40_v6732 l_38;
    struct o_10005a40_v6732 l_34;
    struct o_10005a40_v6732 l_30;
    struct o_10005a40_v6732 l_2c;
    struct o_10005a40_v6732 l_28;
    struct o_10003890_v392 l_24;
    struct o_10003890_v392 l_18;
    struct x_YmMcb l_c;
#endif
    uintptr_t pnx_callee_eax = 0u;
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
    uint32_t eax;
    uintptr_t ebp;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t esi;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uintptr_t t15;
    uintptr_t t16;
    uint32_t t17;
    uint32_t t18;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    struct o_10003890_v392 *t6;
    struct o_10003890_v392 *t7;
    uint32_t t8;
    uint32_t t9;
    if (((int16_t)((uint16_t)arg_0x4)) <= 0)
    {
        ebx = in_ebx;
        ebp = in_ebp;
        esi = in_esi;
        edi = in_edi;
    }
    else
    {
        eax = (uint32_t)((int16_t)((uint16_t)arg_0x4));
        l_28.f_0 = in_ebx;
        l_2c.f_0 = in_ebp;
        l_30.f_0 = in_esi;
        l_34.f_0 = in_edi;
        t1 = arg_0x8;
        arg_0x4 = eax;
        ecx = (uintptr_t)self;
        esi = in_esi;
        edi = t1;
    L_10024b7c:;
        t2 = (uint32_t)arg3 + ((((struct o_10024b60_v15 *)edi)->f_2 & 0x7fffu) * 0x3cu);
        t3 = ((struct o_10024b60_v15 *)edi)->f_2;
        t4 = ((struct o_10024b60_v15 *)edi)->f_0;
        t5 = ((struct o_10024b60_v15 *)edi)->f_4;
        arg_0x8 = t2;
        t6 = (struct o_10003890_v392 *)XI_NARROW(((uint32_t)arg3 + ((t4 & 0x7fffu) * 0x3cu)) + 0xcu);
        l_38.f_0 = (uintptr_t)t6;
        l_3c = (uint32_t)(t2 + 0xcu);
        l_40.f_0 = (uintptr_t)(&l_24);
        {
            pnx_callee_eax = (*out_eax);
            (vec3_sub(&l_24, (struct o_10003890_v392 *)XI_NARROW(t2 + 0xcu), t6, &pnx_callee_eax, out_ecx, out_edx), (uint32_t)pnx_callee_eax);
        }
        l_44.f_0 = (uintptr_t)t6;
        t7 = (struct o_10003890_v392 *)XI_NARROW(((uint32_t)arg3 + ((t5 & 0x7fffu) * 0x3cu)) + 0xcu);
        l_48.f_0 = (uintptr_t)t7;
        l_4c.f_0 = (uintptr_t)(&l_18);
        {
            pnx_callee_eax = (*out_eax);
            (vec3_sub(&l_18, t7, t6, &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax);
        }
        l_50.f_0 = (uintptr_t)(&l_24);
        l_54.f_0 = (uintptr_t)(&l_18);
        l_58.f_0 = (uintptr_t)(&l_c);
        *out_eax = (uintptr_t)(&l_c);
        *out_edx = (uintptr_t)(&l_18);
        t8 = (uint32_t)(XI_AT(-92) sceVu0OuterProduct((uintptr_t)(&l_c), &l_18, &l_24, (*out_edx), pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, out_edx));
        t9 = (uint32_t)(*out_edx);
        l_5c.f_0 = (uintptr_t)(&l_c);
        t10 = ((uint32_t)arg3 + ((t4 & 0x7fffu) * 0x3cu)) + 0x30u;
        l_60.f_0 = t10;
        *out_ecx = (uintptr_t)(&l_c);
        vec3_add_inplace((struct o_10003890_v392 *)t10, (struct o_10003890_v392 *)(&l_c));
        t11 = (*out_ecx);
        l_64.f_0 = (uintptr_t)(&l_c);
        t12 = ((uint32_t)arg_0x8) + 0x30u;
        l_68.f_0 = t12;
        *out_eax = t12;
        *out_edx = (uintptr_t)(&l_c);
        t13 = vec3_add_inplace((struct o_10003890_v392 *)t12, (struct o_10003890_v392 *)(&l_c));
        t14 = (*out_edx);
        l_6c.f_0 = (uintptr_t)(&l_c);
        t15 = ((uint32_t)arg3 + ((t5 & 0x7fffu) * 0x3cu)) + 0x30u;
        l_70.f_0 = t15;
        *out_ecx = (uintptr_t)(&l_c);
        vec3_add_inplace((struct o_10003890_v392 *)t15, (struct o_10003890_v392 *)(&l_c));
        t16 = (*out_ecx);
        t17 = ((uint32_t)arg_0x4) - 1u;
        t18 = (uint32_t)arg_0x4;
        arg_0x4 = t17;
        if (t18 != 1u)
        {
            eax = t17;
            ecx = t16;
            esi = t15;
            edi = (uintptr_t)((((struct o_10024b60_v15 *)edi) + (1)));
            goto L_10024b7c;
        }
        ebx = l_28.f_0;
        ebp = l_2c.f_0;
        esi = l_30.f_0;
        edi = l_34.f_0;
    }
    *out_ebx = ebx;
    *out_esi = esi;
    *out_edi = edi;
    *out_ebp = ebp;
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
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define cloth_skin_apply_step_sceVu0Normalize_step_vec3_sub_b(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15) (XI_SP(a6) cloth_skin_apply_step_sceVu0Normalize_step_vec3_sub_b((void *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15)))
