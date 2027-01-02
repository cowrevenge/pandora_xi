/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1015ade0 */
#define XI_TYPED
#include "GetStrITEMRACE_1015ade0.h"
#include "StringPageDestroyAll_10152f20.h"

uint32_t GetStrITEMRACE(void *self, uint32_t arg1, uintptr_t in_edx, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_9c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-156)))
#define l_98 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-152)))
#define l_94 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-148)))
#define l_90 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-144)))
#define l_8c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-140)))
#define l_88 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-136)))
#define l_84 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-132)))
#define l_80 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-128)))
#define l_7c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-124)))
#define l_78 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-120)))
#define l_74 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-116)))
#define l_70 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-112)))
#define l_6c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-108)))
#define l_68 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-104)))
#define l_64 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-100)))
#define l_60 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-96)))
#define l_5c (*(struct o_100e87c0_18 *)(uintptr_t)(xi_my + (-92)))
#define l_54 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-84)))
#define l_50 (*(uint16_t *)(uintptr_t)(xi_my + (-80)))
#define l_4e (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-78)))
#define l_4a (*(uint16_t *)(uintptr_t)(xi_my + (-74)))
#define l_48 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-72)))
#define l_44 (*(uint16_t *)(uintptr_t)(xi_my + (-68)))
#define l_42 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-66)))
#define l_3e (*(uint16_t *)(uintptr_t)(xi_my + (-62)))
#define l_3c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-60)))
#define l_38 (*(uint16_t *)(uintptr_t)(xi_my + (-56)))
#define l_36 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-54)))
#define l_32 (*(uint16_t *)(uintptr_t)(xi_my + (-50)))
#define l_30 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-48)))
#define l_2c (*(uint16_t *)(uintptr_t)(xi_my + (-44)))
#define l_2a (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-42)))
#define l_26 (*(uint16_t *)(uintptr_t)(xi_my + (-38)))
#define l_24 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(uint16_t *)(uintptr_t)(xi_my + (-32)))
#define l_1e (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-30)))
#define l_1a (*(uint16_t *)(uintptr_t)(xi_my + (-26)))
#define l_18 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(uint16_t *)(uintptr_t)(xi_my + (-20)))
#define l_12 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-18)))
#define l_e (*(uint16_t *)(uintptr_t)(xi_my + (-14)))
#define l_c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(uint16_t *)(uintptr_t)(xi_my + (-8)))
#define l_6 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-6)))
#else
    struct o_100013c0_t3 l_9c;
    struct o_100013c0_t3 l_98;
    struct o_100013c0_t3 l_94;
    struct o_100013c0_t3 l_90;
    struct o_100013c0_t3 l_8c;
    struct o_100013c0_t3 l_88;
    struct o_100013c0_t3 l_84;
    struct o_100013c0_t3 l_80;
    struct o_100013c0_t3 l_7c;
    struct o_100013c0_t3 l_78;
    struct o_100013c0_t3 l_74;
    struct o_100013c0_t3 l_70;
    struct o_100013c0_t3 l_6c;
    struct o_100013c0_t3 l_68;
    struct o_100013c0_t3 l_64;
    struct o_100013c0_t3 l_60;
    struct o_100e87c0_18 l_5c;
    struct o_10005a40_v6732 l_54;
    uint16_t l_50;
    struct o_10005a40_v6732 l_4e;
    uint16_t l_4a;
    struct o_10005a40_v6732 l_48;
    uint16_t l_44;
    struct o_10005a40_v6732 l_42;
    uint16_t l_3e;
    struct o_10005a40_v6732 l_3c;
    uint16_t l_38;
    struct o_10005a40_v6732 l_36;
    uint16_t l_32;
    struct o_10005a40_v6732 l_30;
    uint16_t l_2c;
    struct o_10005a40_v6732 l_2a;
    uint16_t l_26;
    struct o_10005a40_v6732 l_24;
    uint16_t l_20;
    struct o_10005a40_v6732 l_1e;
    uint16_t l_1a;
    struct o_10005a40_v6732 l_18;
    uint16_t l_14;
    struct o_10005a40_v6732 l_12;
    uint16_t l_e;
    struct o_10005a40_v6732 l_c;
    uint16_t l_8;
    struct o_10005a40_v6732 l_6;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uint32_t eax;
    uintptr_t ecx;
    uintptr_t t1;
    uintptr_t t10;
    void *t11;
    uintptr_t t12;
    uintptr_t t13;
    void *t14;
    uintptr_t t15;
    uintptr_t t16;
    void *t17;
    uintptr_t t18;
    uintptr_t t19;
    void *t2;
    void *t20;
    uintptr_t t21;
    uintptr_t t22;
    void *t23;
    uintptr_t t24;
    uintptr_t t25;
    void *t26;
    uintptr_t t27;
    uintptr_t t28;
    void *t29;
    uintptr_t t3;
    uintptr_t t30;
    uintptr_t t31;
    void *t32;
    uintptr_t t33;
    uintptr_t t34;
    void *t35;
    uintptr_t t36;
    uintptr_t t37;
    uintptr_t t38;
    uintptr_t t39;
    uintptr_t t4;
    uintptr_t t40;
    void *t5;
    uintptr_t t6;
    uintptr_t t7;
    void *t8;
    uintptr_t t9;
    l_60.f_0 = 0u;
    l_64.f_0 = 0xcu;
    l_5c.f_0 = (uint16_t)0x1feu;
    *out_ecx = (uintptr_t)self;
    *out_edx = in_edx;
    t1 = StringPageDestroyAll(((void *)(*out_ecx)), 0u, (*out_edx), 0xcu, 0u, &pnx_callee_eax, out_ecx, out_edx);
    t2 = ((void *)(*out_ecx));
    t3 = (*out_edx);
    l_68.f_0 = 1u;
    l_6c.f_0 = 0xcu;
    ((struct o_10005a40_v6732 *)&l_5c.p_2)->f_0 = t1;
    *((uint16_t *)&l_5c.p_6) = (uint16_t)0x12au;
    *out_ecx = (uintptr_t)t2;
    *out_edx = t3;
    t4 = StringPageDestroyAll(((void *)(*out_ecx)), 1u, (*out_edx), 0xcu, 1u, &pnx_callee_eax, out_ecx, out_edx);
    t5 = ((void *)(*out_ecx));
    t6 = (*out_edx);
    l_70.f_0 = 2u;
    l_74.f_0 = 0xcu;
    l_54.f_0 = t4;
    l_50 = (uint16_t)0xd4u;
    *out_ecx = (uintptr_t)t5;
    *out_edx = t6;
    t7 = StringPageDestroyAll(((void *)(*out_ecx)), 2u, (*out_edx), 0xcu, 2u, &pnx_callee_eax, out_ecx, out_edx);
    t8 = ((void *)(*out_ecx));
    t9 = (*out_edx);
    l_78.f_0 = 3u;
    l_7c.f_0 = 0xcu;
    l_4e.f_0 = t7;
    l_4a = (uint16_t)6u;
    *out_ecx = (uintptr_t)t8;
    *out_edx = t9;
    t10 = StringPageDestroyAll(((void *)(*out_ecx)), 3u, (*out_edx), 0xcu, 3u, &pnx_callee_eax, out_ecx, out_edx);
    t11 = ((void *)(*out_ecx));
    t12 = (*out_edx);
    l_80.f_0 = 4u;
    l_84.f_0 = 0xcu;
    l_48.f_0 = t10;
    l_44 = (uint16_t)2u;
    *out_ecx = (uintptr_t)t11;
    *out_edx = t12;
    t13 = StringPageDestroyAll(((void *)(*out_ecx)), 4u, (*out_edx), 0xcu, 4u, &pnx_callee_eax, out_ecx, out_edx);
    t14 = ((void *)(*out_ecx));
    t15 = (*out_edx);
    l_88.f_0 = 5u;
    l_8c.f_0 = 0xcu;
    l_42.f_0 = t13;
    l_3e = (uint16_t)4u;
    *out_ecx = (uintptr_t)t14;
    *out_edx = t15;
    t16 = StringPageDestroyAll(((void *)(*out_ecx)), 5u, (*out_edx), 0xcu, 5u, &pnx_callee_eax, out_ecx, out_edx);
    t17 = ((void *)(*out_ecx));
    t18 = (*out_edx);
    l_90.f_0 = 6u;
    l_94.f_0 = 0xcu;
    l_3c.f_0 = t16;
    l_38 = (uint16_t)0x18u;
    *out_ecx = (uintptr_t)t17;
    *out_edx = t18;
    t19 = StringPageDestroyAll(((void *)(*out_ecx)), 6u, (*out_edx), 0xcu, 6u, &pnx_callee_eax, out_ecx, out_edx);
    t20 = ((void *)(*out_ecx));
    t21 = (*out_edx);
    l_98.f_0 = 7u;
    l_9c.f_0 = 0xcu;
    l_36.f_0 = t19;
    l_32 = (uint16_t)8u;
    *out_ecx = (uintptr_t)t20;
    *out_edx = t21;
    t22 = StringPageDestroyAll(((void *)(*out_ecx)), 7u, (*out_edx), 0xcu, 7u, &pnx_callee_eax, out_ecx, out_edx);
    t23 = ((void *)(*out_ecx));
    t24 = (*out_edx);
    l_30.f_0 = t22;
    l_2c = (uint16_t)0x10u;
    l_60.f_0 = 8u;
    l_64.f_0 = 0xcu;
    *out_ecx = (uintptr_t)t23;
    *out_edx = t24;
    t25 = StringPageDestroyAll(((void *)(*out_ecx)), 8u, (*out_edx), 0xcu, 8u, &pnx_callee_eax, out_ecx, out_edx);
    t26 = ((void *)(*out_ecx));
    t27 = (*out_edx);
    l_68.f_0 = 9u;
    l_6c.f_0 = 0xcu;
    l_2a.f_0 = t25;
    l_26 = (uint16_t)0x60u;
    *out_ecx = (uintptr_t)t26;
    *out_edx = t27;
    t28 = StringPageDestroyAll(((void *)(*out_ecx)), 9u, (*out_edx), 0xcu, 9u, &pnx_callee_eax, out_ecx, out_edx);
    t29 = ((void *)(*out_ecx));
    t30 = (*out_edx);
    l_70.f_0 = 0xau;
    l_74.f_0 = 0xcu;
    l_24.f_0 = t28;
    l_20 = (uint16_t)0x20u;
    *out_ecx = (uintptr_t)t29;
    *out_edx = t30;
    t31 = StringPageDestroyAll(((void *)(*out_ecx)), 0xau, (*out_edx), 0xcu, 0xau, &pnx_callee_eax, out_ecx, out_edx);
    t32 = ((void *)(*out_ecx));
    t33 = (*out_edx);
    l_78.f_0 = 0xbu;
    l_7c.f_0 = 0xcu;
    l_1e.f_0 = t31;
    l_1a = (uint16_t)0x40u;
    *out_ecx = (uintptr_t)t32;
    *out_edx = t33;
    t34 = StringPageDestroyAll(((void *)(*out_ecx)), 0xbu, (*out_edx), 0xcu, 0xbu, &pnx_callee_eax, out_ecx, out_edx);
    t35 = ((void *)(*out_ecx));
    t36 = (*out_edx);
    l_80.f_0 = 0xcu;
    l_84.f_0 = 0xcu;
    l_18.f_0 = t34;
    l_14 = (uint16_t)0x100u;
    *out_ecx = (uintptr_t)t35;
    *out_edx = t36;
    t37 = StringPageDestroyAll(((void *)(*out_ecx)), 0xcu, (*out_edx), 0xcu, 0xcu, &pnx_callee_eax, out_ecx, out_edx);
    t38 = (uintptr_t)((void *)(*out_ecx));
    t39 = (*out_edx);
    l_88.f_0 = 0xdu;
    l_8c.f_0 = 0xcu;
    l_12.f_0 = t37;
    l_e = (uint16_t)0x80u;
    t40 = StringPageDestroyAll(((void *)(*out_ecx)), 0xdu, (*out_edx), 0xcu, 0xdu, &pnx_callee_eax, out_ecx, out_edx);
    l_c.f_0 = t40;
    l_8 = (uint16_t)0u;
    l_6.f_0 = (uintptr_t)(&g_103d3c84);
    eax = 0x1feu;
    ecx = (uintptr_t)(&l_5c);
L_1015af23:;
    if (((uint16_t)eax) == ((uint16_t)arg1))
    {
        goto L_1015af56;
    }
    if (((struct o_1015ade0_v135 *)ecx)[1].f_0 != 0u)
    {
        eax = (eax & 0xffff0000u) | ((struct o_1015ade0_v135 *)ecx)[1].f_0;
        ecx = (uintptr_t)((((struct o_1015ade0_v135 *)ecx) + (1)));
        goto L_1015af23;
    }
    eax = 0x1feu;
    ecx = (uintptr_t)(&l_5c);
L_1015af3d:;
    if (((uint16_t)(eax & arg1)) != 0u)
    {
        goto L_1015af56;
    }
    eax = eax & arg1;
    if (((struct o_1015ade0_v135 *)ecx)[1].f_0 != 0u)
    {
        eax = (eax & 0xffff0000u) | ((struct o_1015ade0_v135 *)ecx)[1].f_0;
        ecx = (uintptr_t)((((struct o_1015ade0_v135 *)ecx) + (1)));
        goto L_1015af3d;
    }
    return 0u;
L_1015af56:;
    return ((struct o_1002ce20_v963 *)ecx)->f_2;
}

#undef l_12
#undef l_14
#undef l_18
#undef l_1a
#undef l_1e
#undef l_20
#undef l_24
#undef l_26
#undef l_2a
#undef l_2c
#undef l_30
#undef l_32
#undef l_36
#undef l_38
#undef l_3c
#undef l_3e
#undef l_42
#undef l_44
#undef l_48
#undef l_4a
#undef l_4e
#undef l_50
#undef l_54
#undef l_5c
#undef l_6
#undef l_60
#undef l_64
#undef l_68
#undef l_6c
#undef l_70
#undef l_74
#undef l_78
#undef l_7c
#undef l_8
#undef l_80
#undef l_84
#undef l_88
#undef l_8c
#undef l_90
#undef l_94
#undef l_98
#undef l_9c
#undef l_c
#undef l_e

/* the judge's shim includes this file and calls it with 32-bit words */
#define GetStrITEMRACE(a0, a1, a2, a3, a4, a5) (XI_SP(a3) GetStrITEMRACE((void *)(uintptr_t)(a0), (a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5)))
