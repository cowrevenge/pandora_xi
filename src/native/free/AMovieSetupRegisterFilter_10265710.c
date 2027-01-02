/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10265710 */
#define XI_TYPED
#include "AMovieSetupRegisterFilter_10265710.h"

uintptr_t AMovieSetupRegisterFilter(void *self, struct o_10210880_t3 **arg2, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uintptr_t arg_0x4, uint32_t arg_0xc, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_edi, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_50 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-80)))
#define l_4c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-76)))
#define l_48 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-72)))
#define l_44 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-68)))
#define l_40 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-64)))
#define l_3c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-60)))
#define l_38 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-56)))
#define l_34 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-52)))
#define l_30 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-48)))
#define l_2c (*(uint32_t *)(uintptr_t)(xi_my + (-44)))
#define l_28 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-40)))
#define l_24 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10005a40_v6732 l_50;
    struct o_10005a40_v6732 l_4c;
    struct o_100013c0_t3 l_48;
    struct o_100013c0_t3 l_44;
    struct o_100013c0_t3 l_40;
    struct o_100013c0_t3 l_3c;
    struct o_100013c0_t3 l_38;
    struct o_100013c0_t3 l_34;
    struct o_10005a40_v6732 l_30;
    uint32_t l_2c;
    struct o_10005a40_v6732 l_28;
    struct o_100013c0_t3 l_24;
    struct o_100013c0_t3 l_20;
    struct o_100013c0_t3 l_1c;
    struct o_100013c0_t3 l_18;
    struct o_100013c0_t3 l_14;
    struct o_100013c0_t3 l_10;
    struct o_100013c0_t3 l_c;
    struct o_100013c0_t3 l_8;
    struct o_10005a40_v6732 l_4;
#endif
    uintptr_t eax;
    uintptr_t ecx;
    struct o_10265710_7 *edi;
    uint32_t edx;
    uintptr_t esi;
    uint32_t t1;
    uint32_t t10;
    uintptr_t t11;
    uint32_t t12;
    uint32_t t13;
    uintptr_t t14;
    uint32_t t15;
    uint32_t t16;
    uint32_t t17;
    uint32_t t18;
    uintptr_t t19;
    uint32_t t2;
    uint32_t t20;
    uint32_t t21;
    uint32_t t22;
    uint32_t t23;
    uint32_t t24;
    uint32_t t25;
    uintptr_t t26;
    uintptr_t t27;
    struct o_10265710_v113 *t28;
    uint32_t t29;
    uint32_t t3;
    uint32_t t30;
    uint32_t t31;
    uint32_t t32;
    uint32_t t33;
    uintptr_t t34;
    uint32_t t35;
    uintptr_t t36;
    uint32_t t37;
    uint32_t t38;
    uint32_t t39;
    struct o_10210880_t3 *t4;
    uintptr_t t40;
    uint32_t t41;
    uintptr_t t42;
    uint32_t t43;
    uint32_t t44;
    uint32_t t45;
    uint32_t t46;
    uintptr_t t5;
    uint32_t t6;
    uint32_t t7;
    uintptr_t t8;
    uint32_t t9;
    l_4.f_0 = (uintptr_t)self;
    l_8.f_0 = in_ebx;
    l_c.f_0 = in_ebp;
    l_10.f_0 = in_esi;
    l_14.f_0 = in_edi;
    if (((struct o_10265710_7 *)arg_0x4) != 0)
    {
        edi = ((struct o_10265710_7 *)arg_0x4);
        goto L_1026572c;
    }
    return 1u;
L_1026572c:;
    l_28.f_0 = (uintptr_t)arg2;
    l_24.f_0 = (uint32_t)edi->f_0->f_0;
    t1 = edi->f_0->f_4;
    l_20.f_0 = t1;
    t2 = edi->f_0->f_8;
    l_1c.f_0 = t2;
    t3 = edi->f_0->f_c;
    l_18.f_0 = t3;
    *out_eax = (uintptr_t)(*arg2);
    t4 = *arg2;
    t5 = XI_CALL_AT(-20, (uintptr_t)t4->f_1c, 0x12u, (uintptr_t)0u, (uintptr_t)t3, (uintptr_t)0u, 5u, (uintptr_t)arg2, (uintptr_t)edi->f_0->f_0, (uintptr_t)t1, (uintptr_t)t2, (uintptr_t)t3);
    if (arg_0xc == 0u)
    {
        ecx = t5;
    }
    else
    {
        t6 = edi->f_8;
        l_18.f_0 = t6;
        t7 = edi->f_4;
        l_1c.f_0 = t7;
        l_30.f_0 = (uintptr_t)arg2;
        l_2c = (uint32_t)edi->f_0->f_0;
        t8 = edi->f_0->f_4;
        l_28.f_0 = t8;
        t9 = edi->f_0->f_8;
        l_24.f_0 = t9;
        t10 = edi->f_0->f_c;
        l_20.f_0 = t10;
        *out_eax = t10;
        t11 = XI_CALL_AT(-20, (uintptr_t)(*arg2)->f_c, 0x12u, (uintptr_t)0u, (uintptr_t)(&l_2c), (uintptr_t)0u, 7u, (uintptr_t)arg2, (uintptr_t)edi->f_0->f_0, (uintptr_t)t8, (uintptr_t)t9, (uintptr_t)t10, (uintptr_t)t7, (uintptr_t)t6);
        if (((int32_t)t11) < 0)
        {
            ecx = t11;
        }
        else
        {
            ecx = t11;
            t12 = edi->f_c;
            arg_0xc = 0u;
            if (t12 == 0u)
            {
                goto L_102658cf;
            }
            esi = 0u;
        L_102657a3:;
            t13 = *(uint32_t *)(esi + edi->f_10 + 24);
            l_18.f_0 = t13;
            t14 = (*(struct o_100013c0_t3 **)(esi + edi->f_10 + 20))->f_0;
            l_28.f_0 = t14;
            t15 = (*(struct o_1000d400_0 **)(esi + edi->f_10 + 20))->f_4;
            l_24.f_0 = t15;
            t16 = (*(struct o_100030c0_v5 **)(esi + edi->f_10 + 20))->f_8;
            l_20.f_0 = t16;
            t17 = (*(struct o_100057d0_v234 **)(esi + edi->f_10 + 20))->f_c;
            l_1c.f_0 = t17;
            t18 = *(uint32_t *)(esi + edi->f_10 + 16);
            l_2c = t18;
            t19 = *(uint32_t *)(esi + edi->f_10 + 12);
            l_30.f_0 = t19;
            t20 = *(uint32_t *)(esi + edi->f_10 + 8);
            l_34.f_0 = t20;
            t21 = *(uint32_t *)(esi + edi->f_10 + 4);
            l_38.f_0 = t21;
            t22 = *(uint32_t *)(esi + edi->f_10);
            l_3c.f_0 = t22;
            l_4c.f_0 = edi->f_0->f_0;
            t23 = edi->f_0->f_4;
            l_48.f_0 = t23;
            t24 = edi->f_0->f_8;
            l_44.f_0 = t24;
            l_50.f_0 = (uintptr_t)arg2;
            t25 = edi->f_0->f_c;
            l_40.f_0 = t25;
            *out_eax = (uintptr_t)(&l_4c);
            t26 = XI_CALL_AT(-20, (uintptr_t)(*arg2)->f_14, 0x12u, (uintptr_t)0u, (uintptr_t)t25, (uintptr_t)0u, 15u, (uintptr_t)arg2, (uintptr_t)edi->f_0->f_0, (uintptr_t)t23, (uintptr_t)t24, (uintptr_t)t25, (uintptr_t)t22, (uintptr_t)t21, (uintptr_t)t20, (uintptr_t)t19, (uintptr_t)t18, (uintptr_t)t14, (uintptr_t)t15, (uintptr_t)t16, (uintptr_t)t17, (uintptr_t)t13);
            if (((int32_t)t26) < 0)
            {
                ecx = t26;
                goto L_102658cf;
            }
            ecx = t26;
            t27 = edi->f_10;
            arg_0x4 = 0u;
            if ((*(uint32_t *)(esi + t27 + 28)) == 0u)
            {
                goto L_102658b8;
            }
            eax = t27;
            edx = 0u;
        L_10265825:;
            t28 = (struct o_10265710_v113 *)XI_NARROW((edx * 8u) + (*(uint32_t *)(eax + esi + 32)));
            l_4.f_0 = (uintptr_t)t28;
            t29 = t28->f_4->f_0;
            l_24.f_0 = t29;
            t30 = t28->f_4->f_4;
            l_20.f_0 = t30;
            t31 = t28->f_4->f_8;
            l_1c.f_0 = t31;
            t32 = t28->f_4->f_c;
            l_18.f_0 = t32;
            t33 = *(uint32_t *)(eax + esi);
            l_38.f_0 = t33;
            l_34.f_0 = t28->f_0->f_0;
            t34 = t28->f_0->f_4;
            l_30.f_0 = t34;
            t35 = t28->f_0->f_8;
            l_2c = t35;
            t36 = t28->f_0->f_c;
            l_28.f_0 = t36;
            l_48.f_0 = (uint32_t)edi->f_0->f_0;
            t37 = edi->f_0->f_4;
            l_44.f_0 = t37;
            t38 = edi->f_0->f_8;
            l_40.f_0 = t38;
            l_4c.f_0 = (uintptr_t)arg2;
            t39 = edi->f_0->f_c;
            l_3c.f_0 = t39;
            *out_eax = (uintptr_t)(&l_48);
            t40 = XI_CALL_AT(-20, (uintptr_t)(*arg2)->f_18, 0x12u, (uintptr_t)0u, (uintptr_t)t39, (uintptr_t)0u, 14u, (uintptr_t)arg2, (uintptr_t)edi->f_0->f_0, (uintptr_t)t37, (uintptr_t)t38, (uintptr_t)t39, (uintptr_t)t33, (uintptr_t)t28->f_0->f_0, (uintptr_t)t34, (uintptr_t)t35, (uintptr_t)t36, (uintptr_t)t29, (uintptr_t)t30, (uintptr_t)t31, (uintptr_t)t32);
            if (((int32_t)t40) < 0)
            {
                ecx = t40;
                goto L_102658cf;
            }
            ecx = t40;
            t41 = ((uint32_t)arg_0x4) + 1u;
            t42 = edi->f_10;
            t43 = *(uint32_t *)(esi + edi->f_10 + 28);
            arg_0x4 = t41;
            if (t41 < t43)
            {
                eax = t42;
                edx = t41;
                goto L_10265825;
            }
        L_102658b8:;
            t44 = arg_0xc + 1u;
            t45 = arg_0xc;
            t46 = edi->f_c;
            arg_0xc = t44;
            if ((t45 + 1u) < t46)
            {
                esi = (uint32_t)esi + 0x24u;
                goto L_102657a3;
            }
        }
    }
L_102658cf:;
    *out_ebx = l_8.f_0;
    *out_esi = l_10.f_0;
    *out_edi = l_14.f_0;
    *out_ebp = l_c.f_0;
    return (-(((uint32_t)ecx + 0x7ff8fffeu) != 0u)) & (uint32_t)ecx;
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
#define AMovieSetupRegisterFilter(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13) ((uint32_t)(uintptr_t)(XI_SP(a6) AMovieSetupRegisterFilter((void *)(uintptr_t)(a0), (struct o_10210880_t3 **)(uintptr_t)(a1), (a2), (a3), (a4), (a5), (uintptr_t)(uintptr_t)(a7), (a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13))))
