/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100e3f70 */
#define XI_TYPED
#include "gcRecvCombineInfo_100e3f70.h"
#include "fn_10312090_10312090.h"
#include "system_message_show_formatted_100a1ab0.h"

uint32_t gcRecvCombineInfo(uintptr_t in_df, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uintptr_t in_edx, uint32_t in_esi, uintptr_t arg_0xc, uintptr_t *out_eax, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_70 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-112)))
#define l_6c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-108)))
#define l_68 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-104)))
#define l_64 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-100)))
#define l_60 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-96)))
#define l_5c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-92)))
#define l_58 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-88)))
#define l_54 (*(struct o_10077ed0_v105 *)(uintptr_t)(xi_my + (-84)))
#else
    struct o_10005a40_v6732 l_70;
    struct o_10005a40_v6732 l_6c;
    struct o_10005a40_v6732 l_68;
    struct o_10005a40_v6146 l_64;
    struct o_100013c0_t3 l_60;
    struct o_100013c0_t3 l_5c;
    struct o_100013c0_t3 l_58;
    struct o_10077ed0_v105 l_54;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebp = in_ebp;
    uintptr_t reg_edi = in_edi;
    uintptr_t reg_esi = in_esi;
    uintptr_t eax;
    uintptr_t ebx;
    uint32_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    struct o_100e3f70_7 *esi;
    uint32_t t1;
    uintptr_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uintptr_t t14;
    uintptr_t t15;
    uintptr_t t16;
    uintptr_t t17;
    uintptr_t t18;
    uintptr_t t19;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    l_58.f_0 = in_esi;
    l_5c.f_0 = in_edi;
    if (((struct o_100e3f70_7 *)arg_0xc)->f_4 == 0u)
    {
        esi = ((struct o_100e3f70_7 *)arg_0xc);
        goto L_100e4043;
    }
    eax = ((struct o_100e3f70_7 *)arg_0xc)->f_4;
    esi = ((struct o_100e3f70_7 *)arg_0xc);
    if (((uint32_t)eax) == 1u)
    {
        goto L_100e3fdd;
    }
    eax = ((uint32_t)eax) - 1u;
    if (((uint32_t)eax) != 0xbu)
    {
        eax = ((uint32_t)eax) - 0xbu;
        edx = in_edx;
        goto L_100e408e;
    }
    edi = (uintptr_t)(&l_54);
    eax = 0u;
    ecx = 0x15u;
    while (ecx)
    {
        ((struct o_10004ed0_0 *)edi)->f_0 = eax;
        edi = (uint32_t)edi + (in_df ? (-4) : 4u);
        ecx--;
    }
    l_60.f_0 = 0x18u;
    l_64.f_0 = (uintptr_t)(&esi->p_1e);
    l_68.f_0 = (uintptr_t)(((void *)&l_54.a_c[5]));
    t1 = esi->f_8;
    t2 = esi->f_6;
    *((uint16_t *)&l_54.p_8) = (uint16_t)0xcdu;
    t3 = ((uint32_t)eax & 0xffff0000u) | t1;
    (&l_54.a_c[0])[0] = t3;
    *(&l_54.a_c[1]) = t2;
    *out_ecx = t2;
    *out_edx = (uintptr_t)(((void *)&l_54.a_c[5]));
    fn_10312090((struct o_10001520_v178 *)(((void *)&l_54.a_c[5])), (uintptr_t)(&esi->p_1e), 0x18u, t3, (*out_edx), out_edx);
    t4 = (*out_ecx);
    t5 = (*out_edx);
    l_6c.f_0 = (uintptr_t)(&l_54);
    *out_eax = (uintptr_t)(&l_54);
    *out_edx = t5;
    {
        pnx_callee_eax = (*out_eax);
        t6 = (XI_AT(-112) system_message_show_formatted(0u, (struct o_100a1ab0_1 *)(&l_54), in_df, reg_ebp, reg_edi, (*out_edx), reg_esi, reg_edi, (struct o_10001520_v178 *)reg_esi, &pnx_callee_eax, &pnx_callee_ebp, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t7 = (*out_edx);
    *out_edx = t7;
    return ((uint32_t)t6 & 0xffffff00u) | 1u;
L_100e3fdd:;
    l_60.f_0 = in_ebx;
    arg_0xc = 8u;
    edx = in_edx;
    ebx = (uintptr_t)(&esi->p_a);
L_100e3fe9:;
    if ((*((uint16_t *)ebx)) == 0u)
    {
        edx = ((uint32_t)edx & 0xffff0000u) | (*((uint16_t *)ebx));
    }
    else
    {
        edx = ((uint32_t)edx & 0xffff0000u) | (*((uint16_t *)ebx));
        edi = (uintptr_t)(&l_54);
        eax = 0u;
        ecx = 0x15u;
        while (ecx)
        {
            ((struct o_10004ed0_0 *)edi)->f_0 = eax;
            edi = (uint32_t)edi + (in_df ? (-4) : 4u);
            ecx--;
        }
        (&l_54.a_c[0])[0] = (uint32_t)((uint16_t)((uint32_t)edx));
        l_64.f_0 = 0x18u;
        l_68.f_0 = (uintptr_t)(&esi->p_1e);
        l_6c.f_0 = (uintptr_t)(((void *)&l_54.a_c[5]));
        *((uint16_t *)&l_54.p_8) = (uint16_t)0xccu;
        *out_ecx = (uintptr_t)(&esi->p_1e);
        *out_edx = (uintptr_t)(((void *)&l_54.a_c[5]));
        fn_10312090((struct o_10001520_v178 *)(((void *)&l_54.a_c[5])), (uintptr_t)(&esi->p_1e), 0x18u, eax, (*out_edx), out_edx);
        t8 = (*out_ecx);
        t9 = (*out_edx);
        l_70.f_0 = (uintptr_t)(&l_54);
        *out_ebx = (uintptr_t)((uint16_t *)ebx);
        *out_edx = t9;
        {
            pnx_callee_eax = (*out_eax);
            (XI_AT(-116) system_message_show_formatted(0u, (struct o_100a1ab0_1 *)(&l_54), in_df, reg_ebp, reg_edi, (*out_edx), reg_esi, reg_edi, (struct o_10001520_v178 *)reg_esi, &pnx_callee_eax, &pnx_callee_ebp, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
        }
        t10 = (*out_edx);
        edx = t10;
    }
    t11 = ((uint32_t)arg_0xc) - 1u;
    t12 = (uint32_t)arg_0xc;
    arg_0xc = t11;
    if (t12 != 1u)
    {
        ebx = (uintptr_t)(((uint16_t *)ebx) + (1));
        goto L_100e3fe9;
    }
    eax = t11;
    *out_ebx = in_ebx;
    *out_edx = edx;
    return (((uint32_t)eax) & 0xffffff00u) | 1u;
L_100e4043:;
    edi = (uintptr_t)(&l_54);
    eax = 0u;
    ecx = 0x15u;
    while (ecx)
    {
        ((struct o_10004ed0_0 *)edi)->f_0 = eax;
        edi = (uint32_t)edi + (in_df ? (-4) : 4u);
        ecx--;
    }
    t13 = esi->f_6;
    t14 = esi->f_8;
    *((uint16_t *)&l_54.p_8) = (uint16_t)((uint16_t)(((ecx & 0xffff0000u) | ((uint16_t)((uint32_t)((int8_t)esi->f_5)))) + 0xc8u));
    l_60.f_0 = 0x18u;
    l_64.f_0 = (uintptr_t)(&esi->p_1e);
    l_68.f_0 = (uintptr_t)(((void *)&l_54.a_c[5]));
    (&l_54.a_c[0])[0] = t14;
    t15 = ((uint32_t)eax & 0xffffff00u) | t13;
    *(&l_54.a_c[1]) = t15;
    *out_ecx = (uintptr_t)(((void *)&l_54.a_c[5]));
    t16 = fn_10312090((struct o_10001520_v178 *)(((void *)&l_54.a_c[5])), (uintptr_t)(&esi->p_1e), 0x18u, t15, (*out_edx), out_edx);
    t17 = (*out_ecx);
    l_6c.f_0 = (uintptr_t)(&l_54);
    *out_ebx = in_ebx;
    *out_edx = (uintptr_t)(&l_54);
    {
        pnx_callee_eax = (*out_eax);
        t18 = (XI_AT(-112) system_message_show_formatted(0u, (struct o_100a1ab0_1 *)(&l_54), in_df, reg_ebp, reg_edi, (*out_edx), reg_esi, reg_edi, (struct o_10001520_v178 *)reg_esi, &pnx_callee_eax, &pnx_callee_ebp, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t19 = (*out_edx);
    eax = t18;
    edx = t19;
L_100e408e:;
    *out_ebx = in_ebx;
    *out_edx = edx;
    return ((uint32_t)eax & 0xffffff00u) | 1u;
}

#undef l_54
#undef l_58
#undef l_5c
#undef l_60
#undef l_64
#undef l_68
#undef l_6c
#undef l_70

/* the judge's shim includes this file and calls it with 32-bit words */
#define gcRecvCombineInfo(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11) (XI_SP(a6) gcRecvCombineInfo((uintptr_t)(uintptr_t)(a0), (a1), (a2), (a3), (uintptr_t)(uintptr_t)(a4), (a5), (uintptr_t)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11)))
