/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102ee1b1 */
#define XI_TYPED
#include "D3DX_get_app14_102ee1b1.h"

uint32_t D3DX_get_app14(void *self, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uintptr_t arg_0x4, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_2c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-44)))
#define l_28 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-40)))
#define l_24 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-28)))
#define l_18 ((uint8_t *)(uintptr_t)(xi_my + (-24)))
#define l_17 (*(uint8_t *)(uintptr_t)(xi_my + (-23)))
#define l_16 (*(uint8_t *)(uintptr_t)(xi_my + (-22)))
#define l_15 (*(uint8_t *)(uintptr_t)(xi_my + (-21)))
#define l_14 (*(uint8_t *)(uintptr_t)(xi_my + (-20)))
#define l_13 (*(uint8_t *)(uintptr_t)(xi_my + (-19)))
#define l_12 (*(uint8_t *)(uintptr_t)(xi_my + (-18)))
#define l_11 (*(uint8_t *)(uintptr_t)(xi_my + (-17)))
#define l_10 (*(uint8_t *)(uintptr_t)(xi_my + (-16)))
#define l_f (*(uint8_t *)(uintptr_t)(xi_my + (-15)))
#define l_e (*(uint8_t *)(uintptr_t)(xi_my + (-14)))
#define l_d (*(uint8_t *)(uintptr_t)(xi_my + (-13)))
#define l_c (*(uint32_t *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(uint32_t *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10005a40_v6732 l_2c;
    struct o_10005a40_v6732 l_28;
    struct o_100013c0_t3 l_24;
    struct o_100013c0_t3 l_20;
    struct o_100013c0_t3 l_1c;
    uint8_t l_18[1];
    uint8_t l_17;
    uint8_t l_16;
    uint8_t l_15;
    uint8_t l_14;
    uint8_t l_13;
    uint8_t l_12;
    uint8_t l_11;
    uint8_t l_10;
    uint8_t l_f;
    uint8_t l_e;
    uint8_t l_d;
    uint32_t l_c;
    uint32_t l_8;
    struct o_100013c0_t3 l_4;
#endif
    uintptr_t eax;
    uint8_t *ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uint32_t edx;
    uintptr_t esi;
    uint32_t loc_1c;
    uint32_t loc_20;
    uint32_t loc_24;
    uint32_t loc_4;
    uint32_t loc_8;
    uint32_t loc_c;
    uintptr_t t1;
    uint32_t t10;
    uintptr_t t11;
    uint32_t t12;
    uintptr_t t13;
    uint8_t *t14;
    uint32_t t15;
    uintptr_t t16;
    uintptr_t t17;
    uint32_t t18;
    uintptr_t t19;
    uint8_t *t2;
    uint8_t *t20;
    uint32_t t21;
    uint32_t t22;
    struct o_102ee1b1_v99 *t23;
    uint32_t t24;
    uint32_t t25;
    uint32_t t26;
    uint32_t t27;
    uint32_t t28;
    uint32_t t29;
    struct o_102ee1b1_7 *t3;
    uint32_t t30;
    struct o_102ee1b1_v99 *t31;
    uint32_t t32;
    uintptr_t t33;
    uint32_t t34;
    uintptr_t t35;
    struct o_102edf75_v13 *t36;
    uintptr_t t37;
    uint32_t t38;
    struct o_102edf75_v13 *t4;
    uintptr_t t5;
    uintptr_t t6;
    uint32_t t7;
    uintptr_t t8;
    uint8_t *t9;
    l_4.f_0 = in_ebp;
    l_1c.f_0 = in_ebx;
    l_20.f_0 = in_esi;
    l_24.f_0 = in_edi;
    t1 = ((struct o_102ee1b1_7 *)arg_0x4)->f_14->f_4;
    t2 = ((struct o_102ee1b1_7 *)arg_0x4)->f_14->f_0;
    t3 = ((struct o_102ee1b1_7 *)arg_0x4);
    t4 = ((struct o_102ee1b1_7 *)arg_0x4)->f_14;
    t5 = ((struct o_102ee1b1_7 *)arg_0x4)->f_14->f_4;
    arg_0x4 = t1;
    if (t5 != 0)
    {
        ecx = (uintptr_t)self;
        edx = in_edx;
        ebx = t2;
        esi = (uintptr_t)t3;
        edi = (uintptr_t)t4;
        loc_4 = in_ebp;
        loc_1c = in_ebx;
        loc_20 = in_esi;
        loc_24 = in_edi;
        goto L_102ee1e1;
    }
    eax = t1;
    esi = (uintptr_t)t3;
    edi = (uintptr_t)t4;
    l_28.f_0 = esi;
    *out_eax = eax;
    *out_edx = in_edx;
    t6 = XI_CALL_AT(-40, (uintptr_t)((struct o_102edf75_v13 *)edi)->f_c, 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 0u);
    t7 = (uint32_t)(*out_edx);
    if (((uint8_t)t6) == 0u)
    {
        eax = t6;
        edx = t7;
        goto L_102ee2d5;
    }
    ecx = l_28.f_0;
    edx = t7;
    t8 = ((struct o_102edf75_v13 *)edi)->f_4;
    t9 = ((struct o_102edf75_v13 *)edi)->f_0;
    arg_0x4 = t8;
    ebx = t9;
    loc_4 = l_4.f_0;
    loc_1c = l_1c.f_0;
    loc_20 = l_20.f_0;
    loc_24 = l_24.f_0;
L_102ee1e1:;
    arg_0x4 = (uint32_t)arg_0x4 - 1u;
    t10 = (*ebx) << 8u;
    l_8 = t10;
    if (((uint32_t)arg_0x4) != 0u)
    {
        ebx = ebx + (1);
        loc_8 = t10;
        goto L_102ee207;
    }
    eax = t10;
    loc_8 = t10;
    l_28.f_0 = (uintptr_t)((struct o_102ee1b1_v41 *)esi);
    *out_eax = (uint32_t)eax;
    *out_edx = edx;
    t11 = XI_CALL_AT(-40, (uintptr_t)((struct o_102edf75_v44 *)edi)->f_c, 0x12u, (uintptr_t)0u, (uintptr_t)ecx, (uintptr_t)0u, 0u);
    t12 = (uint32_t)(*out_edx);
    if (((uint8_t)t11) == 0u)
    {
        eax = t11;
        edx = t12;
        goto L_102ee2d5;
    }
    ecx = l_28.f_0;
    edx = t12;
    t13 = ((struct o_102edf75_v44 *)edi)->f_4;
    t14 = ((struct o_102edf75_v44 *)edi)->f_0;
    arg_0x4 = t13;
    ebx = t14;
    loc_4 = l_4.f_0;
    loc_1c = l_1c.f_0;
    loc_20 = l_20.f_0;
    loc_24 = l_24.f_0;
    loc_8 = l_8;
L_102ee207:;
    t15 = loc_8 + (*ebx);
    l_8 = t15;
    t16 = *ebx;
    arg_0x4 = (uint32_t)arg_0x4 - 1u;
    l_8 = (uint32_t)(t15 - 2u);
    if (((int32_t)(t15 - 2u)) < 12)
    {
        ebx = ebx + (1);
        loc_8 = t15 - 2u;
        goto L_102ee2ef;
    }
    eax = t16;
    ebx = ebx + (1);
    loc_8 = t15 - 2u;
    l_c = 0u;
    loc_c = 0u;
L_102ee223:;
    if (arg_0x4 != 0)
    {
        goto L_102ee23e;
    }
    l_28.f_0 = (uintptr_t)((struct o_102ee1b1_v41 *)esi);
    *out_eax = eax;
    *out_edx = edx;
    t17 = XI_CALL_AT(-40, (uintptr_t)((struct o_102edf75_v44 *)edi)->f_c, 0x12u, (uintptr_t)0u, (uintptr_t)ecx, (uintptr_t)0u, 0u);
    t18 = (uint32_t)(*out_edx);
    if (((uint8_t)t17) == 0u)
    {
        eax = t17;
        edx = t18;
        goto L_102ee2d5;
    }
    edx = t18;
    t19 = ((struct o_102edf75_v44 *)edi)->f_4;
    t20 = ((struct o_102edf75_v44 *)edi)->f_0;
    arg_0x4 = t19;
    eax = t19;
    ebx = t20;
    loc_4 = l_4.f_0;
    loc_1c = l_1c.f_0;
    loc_20 = l_20.f_0;
    loc_24 = l_24.f_0;
    loc_8 = l_8;
    loc_c = l_c;
L_102ee23e:;
    arg_0x4 = (uint32_t)arg_0x4 - 1u;
    l_c = (uint32_t)(loc_c + 1u);
    t21 = *ebx;
    l_18[(int32_t)loc_c] = (uint8_t)((uint8_t)t21);
    if (((int32_t)(loc_c + 1u)) < 12)
    {
        eax = ((uint32_t)eax & 0xffffff00u) | t21;
        ecx = loc_c;
        ebx = ebx + (1);
        loc_c = loc_c + 1u;
        goto L_102ee223;
    }
    ebx = ebx + (1);
    l_8 = (uint32_t)(loc_8 - 0xcu);
    if (l_18[0] != 0x41u)
    {
        loc_8 = loc_8 - 0xcu;
        goto L_102ee2d9;
    }
    loc_8 = loc_8 - 0xcu;
    if (l_17 != 0x64u)
    {
        goto L_102ee2d9;
    }
    if (l_16 != 0x6fu)
    {
        goto L_102ee2d9;
    }
    if (l_15 != 0x62u)
    {
        goto L_102ee2d9;
    }
    if (l_14 != 0x65u)
    {
        goto L_102ee2d9;
    }
    t22 = l_12 + (l_13 * 0x100u);
    t23 = ((struct o_102ee1b1_v41 *)esi)->f_0;
    t24 = l_10;
    t23->f_18 = t22;
    t25 = t24 + (l_11 * 0x100u);
    t26 = l_e;
    t23->f_1c = t25;
    t27 = t26 + (l_f * 0x100u);
    t23->f_20 = t27;
    t28 = l_d;
    t23->f_24 = t28;
    ((struct o_102ee1b1_v41 *)esi)->f_0->f_14 = 0x4bu;
    l_28.f_0 = 1u;
    l_2c.f_0 = (uintptr_t)((struct o_102ee1b1_v41 *)esi);
    *out_edx = t26;
    XI_CALL_AT(-44, (uintptr_t)((struct o_102ee1b1_v41 *)esi)->f_0->f_4, 0x12u, (uintptr_t)0u, (uintptr_t)t28, (uintptr_t)0u, 0u);
    t29 = (uint32_t)(*out_edx);
    t30 = l_d;
    ((struct o_102ee1b1_v41 *)esi)->f_106 = (uint8_t)1u;
    ((struct o_102ee1b1_v41 *)esi)->f_107 = (uint8_t)((uint8_t)t30);
    edx = t29;
L_102ee308:;
    t33 = arg_0x4;
    t34 = l_8;
    ((struct o_102edf75_v44 *)edi)->f_0 = ebx;
    ((struct o_102edf75_v44 *)edi)->f_4 = t33;
    if (((int32_t)t34) <= 0)
    {
        eax = t33;
    }
    else
    {
        t35 = l_8;
        l_28.f_0 = t35;
        l_2c.f_0 = (uintptr_t)((struct o_102ee1b1_v41 *)esi);
        *out_eax = (uintptr_t)((struct o_102ee1b1_v41 *)esi)->f_14;
        *out_edx = edx;
        t36 = ((struct o_102ee1b1_v41 *)esi)->f_14;
        t37 = XI_CALL_AT(-44, (uintptr_t)t36->f_10, 0x12u, (uintptr_t)0u, (uintptr_t)1u, (uintptr_t)0u, 0u);
        t38 = (uint32_t)(*out_edx);
        eax = t37;
        edx = t38;
    }
    eax = ((uint32_t)eax & 0xffffff00u) | 1u;
L_102ee326:;
    *out_ebx = l_1c.f_0;
    *out_esi = l_20.f_0;
    *out_edi = l_24.f_0;
    *out_ebp = l_4.f_0;
    *out_edx = edx;
    return (uint32_t)eax;
L_102ee2d5:;
    eax = (uint32_t)eax & 0xffffff00u;
    goto L_102ee326;
L_102ee2d9:;
    ((struct o_102ee1b1_v41 *)esi)->f_0->f_14 = 0x4du;
    t31 = ((struct o_102ee1b1_v41 *)esi)->f_0;
    t31->f_18 = (uint32_t)(loc_8 + 0xcu);
    ecx = (uintptr_t)t31;
L_102ee300:;
    l_28.f_0 = 1u;
    l_2c.f_0 = (uintptr_t)((struct o_102ee1b1_v41 *)esi);
    *out_edx = edx;
    XI_CALL_AT(-44, (uintptr_t)((struct o_102ee1b1_v41 *)esi)->f_0->f_4, 0x12u, (uintptr_t)0u, (uintptr_t)ecx, (uintptr_t)0u, 0u);
    t32 = (uint32_t)(*out_edx);
    edx = t32;
    goto L_102ee308;
L_102ee2ef:;
    ((struct o_102ee1b1_v41 *)esi)->f_0->f_14 = 0x4du;
    ((struct o_102ee1b1_v41 *)esi)->f_0->f_18 = loc_8;
    ecx = loc_8;
    goto L_102ee300;
    return 0u;
}

#undef l_10
#undef l_11
#undef l_12
#undef l_13
#undef l_14
#undef l_15
#undef l_16
#undef l_17
#undef l_18
#undef l_1c
#undef l_20
#undef l_24
#undef l_28
#undef l_2c
#undef l_4
#undef l_8
#undef l_c
#undef l_d
#undef l_e
#undef l_f

/* the judge's shim includes this file and calls it with 32-bit words */
#define D3DX_get_app14(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13) (XI_SP(a6) D3DX_get_app14((void *)(uintptr_t)(a0), (a1), (a2), (a3), (a4), (a5), (uintptr_t)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13)))
