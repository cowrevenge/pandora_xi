/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102edf75 */
#define XI_TYPED
#include "D3DX_get_app0_102edf75.h"

uint32_t D3DX_get_app0(void *self, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uintptr_t in_edx, uint32_t in_esi, uintptr_t arg_0x4, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_30 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-48)))
#define l_2c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-44)))
#define l_28 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-40)))
#define l_24 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-32)))
#define l_1c ((uint8_t *)(uintptr_t)(xi_my + (-28)))
#define l_1b (*(uint8_t *)(uintptr_t)(xi_my + (-27)))
#define l_1a (*(uint8_t *)(uintptr_t)(xi_my + (-26)))
#define l_19 (*(uint8_t *)(uintptr_t)(xi_my + (-25)))
#define l_18 (*(uint8_t *)(uintptr_t)(xi_my + (-24)))
#define l_17 (*(uint8_t *)(uintptr_t)(xi_my + (-23)))
#define l_16 (*(uint8_t *)(uintptr_t)(xi_my + (-22)))
#define l_15 (*(uint8_t *)(uintptr_t)(xi_my + (-21)))
#define l_14 (*(uint8_t *)(uintptr_t)(xi_my + (-20)))
#define l_13 (*(uint8_t *)(uintptr_t)(xi_my + (-19)))
#define l_12 (*(uint8_t *)(uintptr_t)(xi_my + (-18)))
#define l_11 (*(uint8_t *)(uintptr_t)(xi_my + (-17)))
#define l_10 (*(uint8_t *)(uintptr_t)(xi_my + (-16)))
#define l_f (*(uint8_t *)(uintptr_t)(xi_my + (-15)))
#define l_c (*(uint32_t *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(uint32_t *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10005a40_v6732 l_30;
    struct o_10005a40_v6732 l_2c;
    struct o_100013c0_t3 l_28;
    struct o_100013c0_t3 l_24;
    struct o_100013c0_t3 l_20;
    uint8_t l_1c[1];
    uint8_t l_1b;
    uint8_t l_1a;
    uint8_t l_19;
    uint8_t l_18;
    uint8_t l_17;
    uint8_t l_16;
    uint8_t l_15;
    uint8_t l_14;
    uint8_t l_13;
    uint8_t l_12;
    uint8_t l_11;
    uint8_t l_10;
    uint8_t l_f;
    uint32_t l_c;
    uint32_t l_8;
    struct o_100013c0_t3 l_4;
#endif
    uintptr_t eax;
    uint8_t *ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uint32_t loc_20;
    uint32_t loc_24;
    uint32_t loc_28;
    uint32_t loc_2c;
    uint32_t loc_4;
    uint32_t loc_8;
    uint32_t loc_c;
    uintptr_t t1;
    uint32_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uint8_t *t14;
    uint32_t t15;
    uintptr_t t16;
    uintptr_t t17;
    uintptr_t t18;
    uintptr_t t19;
    uint8_t *t2;
    uint8_t *t20;
    uint32_t t21;
    uint32_t t22;
    uint32_t t23;
    uintptr_t t24;
    uintptr_t t25;
    uintptr_t t26;
    uintptr_t t27;
    uint32_t t28;
    uintptr_t t29;
    struct o_102edf75_7 *t3;
    uintptr_t t30;
    uintptr_t t31;
    uint32_t t32;
    uint32_t t33;
    uint32_t t34;
    uint32_t t35;
    uint32_t t36;
    uint32_t t37;
    uintptr_t t38;
    uint32_t t39;
    struct o_102edf75_v13 *t4;
    uint32_t t40;
    uintptr_t t41;
    uintptr_t t42;
    uint32_t t43;
    uint32_t t44;
    uint32_t t45;
    uintptr_t t46;
    uint32_t t47;
    uintptr_t t48;
    uintptr_t t49;
    uintptr_t t5;
    uintptr_t t50;
    uint32_t t51;
    uintptr_t t52;
    struct o_102edf75_v13 *t53;
    uintptr_t t54;
    uintptr_t t55;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uint8_t *t9;
    l_4.f_0 = in_ebp;
    l_20.f_0 = in_ebx;
    l_24.f_0 = in_esi;
    l_28.f_0 = in_edi;
    t1 = ((struct o_102edf75_7 *)arg_0x4)->f_14->f_4;
    t2 = ((struct o_102edf75_7 *)arg_0x4)->f_14->f_0;
    t3 = ((struct o_102edf75_7 *)arg_0x4);
    t4 = ((struct o_102edf75_7 *)arg_0x4)->f_14;
    t5 = ((struct o_102edf75_7 *)arg_0x4)->f_14->f_4;
    arg_0x4 = t1;
    if (t5 != 0)
    {
        ecx = (uintptr_t)self;
        edx = in_edx;
        ebx = t2;
        esi = (uintptr_t)t3;
        edi = (uintptr_t)t4;
        loc_4 = in_ebp;
        loc_20 = in_ebx;
        loc_24 = in_esi;
        loc_28 = in_edi;
        goto L_102edfa5;
    }
    eax = t1;
    esi = (uintptr_t)t3;
    edi = (uintptr_t)t4;
    l_2c.f_0 = esi;
    *out_eax = eax;
    *out_edx = in_edx;
    t6 = XI_CALL_AT(-44, (uintptr_t)((struct o_102edf75_v13 *)edi)->f_c, 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 0u);
    t7 = (*out_edx);
    if (((uint8_t)t6) == 0u)
    {
        eax = t6;
        edx = t7;
        goto L_102ee075;
    }
    ecx = l_2c.f_0;
    edx = t7;
    t8 = ((struct o_102edf75_v13 *)edi)->f_4;
    t9 = ((struct o_102edf75_v13 *)edi)->f_0;
    arg_0x4 = t8;
    ebx = t9;
    loc_4 = l_4.f_0;
    loc_20 = l_20.f_0;
    loc_24 = l_24.f_0;
    loc_28 = l_28.f_0;
L_102edfa5:;
    arg_0x4 = (uint32_t)arg_0x4 - 1u;
    t10 = (*ebx) << 8u;
    l_8 = t10;
    if (((uint32_t)arg_0x4) != 0u)
    {
        ebx = ebx + (1);
        loc_8 = t10;
        goto L_102edfcb;
    }
    eax = t10;
    loc_8 = t10;
    l_2c.f_0 = (uintptr_t)((struct o_102edf75_v41 *)esi);
    *out_eax = (uint32_t)eax;
    *out_edx = edx;
    t11 = XI_CALL_AT(-44, (uintptr_t)((struct o_102edf75_v44 *)edi)->f_c, 0x12u, (uintptr_t)0u, (uintptr_t)ecx, (uintptr_t)0u, 0u);
    t12 = (*out_edx);
    if (((uint8_t)t11) == 0u)
    {
        eax = t11;
        edx = t12;
        goto L_102ee075;
    }
    ecx = l_2c.f_0;
    edx = t12;
    t13 = ((struct o_102edf75_v44 *)edi)->f_4;
    t14 = ((struct o_102edf75_v44 *)edi)->f_0;
    arg_0x4 = t13;
    ebx = t14;
    loc_4 = l_4.f_0;
    loc_20 = l_20.f_0;
    loc_24 = l_24.f_0;
    loc_28 = l_28.f_0;
    loc_8 = l_8;
L_102edfcb:;
    t15 = loc_8 + (*ebx);
    l_8 = t15;
    t16 = *ebx;
    arg_0x4 = (uint32_t)arg_0x4 - 1u;
    l_8 = (uint32_t)(t15 - 2u);
    if (((int32_t)(t15 - 2u)) < 14)
    {
        ebx = ebx + (1);
        loc_8 = t15 - 2u;
        goto L_102ee175;
    }
    eax = t16;
    ebx = ebx + (1);
    loc_8 = t15 - 2u;
    l_c = 0u;
    loc_c = 0u;
L_102edfe7:;
    if (arg_0x4 != 0)
    {
        goto L_102edffe;
    }
    l_2c.f_0 = (uintptr_t)((struct o_102edf75_v41 *)esi);
    *out_eax = eax;
    *out_edx = edx;
    t17 = XI_CALL_AT(-44, (uintptr_t)((struct o_102edf75_v44 *)edi)->f_c, 0x12u, (uintptr_t)0u, (uintptr_t)ecx, (uintptr_t)0u, 0u);
    t18 = (*out_edx);
    if (((uint8_t)t17) == 0u)
    {
        eax = t17;
        edx = t18;
        goto L_102ee075;
    }
    edx = t18;
    t19 = ((struct o_102edf75_v44 *)edi)->f_4;
    t20 = ((struct o_102edf75_v44 *)edi)->f_0;
    arg_0x4 = t19;
    eax = t19;
    ebx = t20;
    loc_4 = l_4.f_0;
    loc_20 = l_20.f_0;
    loc_24 = l_24.f_0;
    loc_28 = l_28.f_0;
    loc_8 = l_8;
    loc_c = l_c;
L_102edffe:;
    arg_0x4 = (uint32_t)arg_0x4 - 1u;
    l_c = (uint32_t)(loc_c + 1u);
    t21 = *ebx;
    l_1c[(int32_t)loc_c] = (uint8_t)((uint8_t)t21);
    if (((int32_t)(loc_c + 1u)) < 14)
    {
        eax = ((uint32_t)eax & 0xffffff00u) | t21;
        ecx = loc_c;
        ebx = ebx + (1);
        loc_c = loc_c + 1u;
        goto L_102edfe7;
    }
    eax = ((uint32_t)eax & 0xffffff00u) | t21;
    ecx = loc_c;
    ebx = ebx + (1);
    l_8 = (uint32_t)(loc_8 - 0xeu);
    if (l_1c[0] != 0x4au)
    {
        loc_8 = loc_8 - 0xeu;
        goto L_102ee15f;
    }
    loc_8 = loc_8 - 0xeu;
    if (l_1b != 0x46u)
    {
        goto L_102ee15f;
    }
    if (l_1a != 0x49u)
    {
        goto L_102ee15f;
    }
    if (l_19 != 0x46u)
    {
        goto L_102ee15f;
    }
    if (l_18 != 0u)
    {
        goto L_102ee15f;
    }
    if (l_17 == 1u)
    {
        goto L_102ee07c;
    }
    ((struct o_102edf75_v105 *)((struct o_102edf75_v41 *)esi)->f_0)->f_14 = 0x73u;
    t22 = l_17;
    ((struct o_102edf75_v105 *)((struct o_102edf75_v41 *)esi)->f_0)->f_18 = t22;
    t23 = l_16;
    t24 = ((struct o_102edf75_v41 *)esi)->f_0;
    ((struct o_102edf75_v105 *)t24)->f_1c = t23;
    l_2c.f_0 = 0xffffffffu;
    l_30.f_0 = (uintptr_t)((struct o_102edf75_v41 *)esi);
    *out_eax = ((struct o_102edf75_v41 *)esi)->f_0;
    *out_edx = edx;
    t25 = ((struct o_102edf75_v41 *)esi)->f_0;
    t26 = XI_CALL_AT(-48, (uintptr_t)((struct o_102edf75_v105 *)t25)->f_4, 0x12u, (uintptr_t)0u, (uintptr_t)t24, (uintptr_t)0u, 0u);
    t27 = (*out_edx);
    eax = t26;
    edx = t27;
    loc_2c = 0xffffffffu;
L_102ee0a3:;
    ecx = loc_2c;
    loc_4 = l_4.f_0;
    loc_20 = l_20.f_0;
    loc_24 = l_24.f_0;
    loc_28 = l_28.f_0;
    loc_8 = l_8;
L_102ee0a5:;
    t32 = l_15;
    t33 = l_13;
    t34 = l_11;
    ((struct o_102edf75_v41 *)esi)->f_101 = (uint8_t)((uint8_t)t32);
    t35 = l_14;
    ((struct o_102edf75_v41 *)esi)->f_100 = (uint8_t)1u;
    l_2c.f_0 = 1u;
    l_30.f_0 = (uintptr_t)((struct o_102edf75_v41 *)esi);
    t36 = l_12;
    ((struct o_102edf75_v41 *)esi)->f_102 = (uint16_t)((uint16_t)(((((uint32_t)ecx) & 0xffff0000u) | t33) + (((((uint32_t)eax | t32) & 0xffff0000u) | t35) * 0x100u)));
    ((struct o_102edf75_v41 *)esi)->f_104 = (uint16_t)((uint16_t)((((uint32_t)edx & 0xffff0000u) | t34) + ((((((((uint32_t)eax | t32) & 0xffff0000u) | t35) << 8u) & 0xffff0000u) | t36) * 0x100u)));
    t37 = (uint16_t)(((((uint32_t)ecx) & 0xffff0000u) | t33) + (((((uint32_t)eax | t32) & 0xffff0000u) | t35) * 0x100u));
    t38 = ((struct o_102edf75_v41 *)esi)->f_0;
    ((struct o_102edf75_v105 *)t38)->f_18 = t37;
    t39 = ((struct o_102edf75_v41 *)esi)->f_104;
    ((struct o_102edf75_v105 *)t38)->f_1c = t39;
    t40 = ((struct o_102edf75_v41 *)esi)->f_101;
    ((struct o_102edf75_v105 *)t38)->f_20 = t40;
    ((struct o_102edf75_v105 *)((struct o_102edf75_v41 *)esi)->f_0)->f_14 = 0x56u;
    *out_eax = ((struct o_102edf75_v41 *)esi)->f_0;
    *out_edx = ((uint32_t)edx & 0xffff0000u) | t34;
    t41 = ((struct o_102edf75_v41 *)esi)->f_0;
    t42 = XI_CALL_AT(-48, (uintptr_t)((struct o_102edf75_v105 *)t41)->f_4, 0x12u, (uintptr_t)0u, (uintptr_t)t40, (uintptr_t)0u, 0u);
    t43 = (uint32_t)(*out_edx);
    if ((l_f | l_10) == 0u)
    {
        edx = t43;
    }
    else
    {
        edx = t43;
        ((struct o_102edf75_v105 *)((struct o_102edf75_v41 *)esi)->f_0)->f_14 = 0x59u;
        t44 = l_10;
        ((struct o_102edf75_v105 *)((struct o_102edf75_v41 *)esi)->f_0)->f_18 = t44;
        t45 = l_f;
        t46 = ((struct o_102edf75_v41 *)esi)->f_0;
        ((struct o_102edf75_v105 *)t46)->f_1c = t45;
        l_2c.f_0 = 1u;
        l_30.f_0 = (uintptr_t)((struct o_102edf75_v41 *)esi);
        *out_edx = (uint32_t)edx;
        XI_CALL_AT(-48, (uintptr_t)((struct o_102edf75_v105 *)((struct o_102edf75_v41 *)esi)->f_0)->f_4, 0x12u, (uintptr_t)0u, (uintptr_t)t46, (uintptr_t)0u, 0u);
        t47 = (uint32_t)(*out_edx);
        edx = t47;
    }
    if (l_8 == ((l_f * l_10) * 3u))
    {
        ecx = (l_f * l_10) * 3u;
        goto L_102ee190;
    }
    eax = l_8;
    ((struct o_102edf75_v105 *)((struct o_102edf75_v41 *)esi)->f_0)->f_14 = 0x57u;
    loc_4 = l_4.f_0;
    loc_20 = l_20.f_0;
    loc_24 = l_24.f_0;
    loc_28 = l_28.f_0;
    loc_8 = l_8;
L_102ee16e:;
    t48 = ((struct o_102edf75_v41 *)esi)->f_0;
    ((struct o_102edf75_v105 *)t48)->f_18 = (uint32_t)eax;
    ecx = t48;
L_102ee186:;
    l_2c.f_0 = 1u;
    l_30.f_0 = (uintptr_t)((struct o_102edf75_v41 *)esi);
    *out_edx = edx;
    XI_CALL_AT(-48, (uintptr_t)((struct o_102edf75_v105 *)((struct o_102edf75_v41 *)esi)->f_0)->f_4, 0x12u, (uintptr_t)0u, (uintptr_t)ecx, (uintptr_t)0u, 0u);
    t49 = (*out_edx);
    ecx = 1u;
    edx = t49;
L_102ee190:;
    t50 = arg_0x4;
    t51 = l_8;
    ((struct o_102edf75_v44 *)edi)->f_0 = ebx;
    ((struct o_102edf75_v44 *)edi)->f_4 = t50;
    if (((int32_t)t51) <= 0)
    {
        eax = t50;
    }
    else
    {
        t52 = l_8;
        l_2c.f_0 = t52;
        l_30.f_0 = (uintptr_t)((struct o_102edf75_v41 *)esi);
        *out_eax = (uintptr_t)((struct o_102edf75_v41 *)esi)->f_14;
        *out_edx = edx;
        t53 = ((struct o_102edf75_v41 *)esi)->f_14;
        t54 = XI_CALL_AT(-48, (uintptr_t)t53->f_10, 0x12u, (uintptr_t)0u, (uintptr_t)((uint32_t)ecx), (uintptr_t)0u, 0u);
        t55 = (*out_edx);
        eax = t54;
        edx = t55;
    }
    eax = ((uint32_t)eax & 0xffffff00u) | 1u;
L_102ee1ac:;
    *out_ebx = l_20.f_0;
    *out_esi = l_24.f_0;
    *out_edi = l_28.f_0;
    *out_ebp = l_4.f_0;
    *out_edx = edx;
    return (uint32_t)eax;
L_102ee075:;
    eax = (uint32_t)eax & 0xffffff00u;
    goto L_102ee1ac;
L_102ee07c:;
    if (l_16 <= 2u)
    {
        goto L_102ee0a5;
    }
    ((struct o_102edf75_v105 *)((struct o_102edf75_v41 *)esi)->f_0)->f_14 = 0x58u;
    ((struct o_102edf75_v105 *)((struct o_102edf75_v41 *)esi)->f_0)->f_18 = 1u;
    l_2c.f_0 = 1u;
    t28 = l_16;
    t29 = ((struct o_102edf75_v41 *)esi)->f_0;
    ((struct o_102edf75_v105 *)t29)->f_1c = t28;
    l_30.f_0 = (uintptr_t)((struct o_102edf75_v41 *)esi);
    *out_eax = 1u;
    *out_edx = t29;
    t30 = XI_CALL_AT(-48, (uintptr_t)((struct o_102edf75_v105 *)((struct o_102edf75_v41 *)esi)->f_0)->f_4, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_102edf75_v41 *)esi)->f_0, (uintptr_t)0u, 0u);
    t31 = (*out_edx);
    eax = t30;
    edx = t31;
    loc_2c = 1u;
    goto L_102ee0a3;
L_102ee15f:;
    ((struct o_102edf75_v105 *)((struct o_102edf75_v41 *)esi)->f_0)->f_14 = 0x4cu;
    eax = loc_8 + 0xeu;
    goto L_102ee16e;
L_102ee175:;
    ((struct o_102edf75_v105 *)((struct o_102edf75_v41 *)esi)->f_0)->f_14 = 0x4cu;
    ((struct o_102edf75_v105 *)((struct o_102edf75_v41 *)esi)->f_0)->f_18 = loc_8;
    ecx = loc_8;
    goto L_102ee186;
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
#undef l_19
#undef l_1a
#undef l_1b
#undef l_1c
#undef l_20
#undef l_24
#undef l_28
#undef l_2c
#undef l_30
#undef l_4
#undef l_8
#undef l_c
#undef l_f

/* the judge's shim includes this file and calls it with 32-bit words */
#define D3DX_get_app0(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13) (XI_SP(a6) D3DX_get_app0((void *)(uintptr_t)(a0), (a1), (a2), (a3), (uintptr_t)(uintptr_t)(a4), (a5), (uintptr_t)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13)))
