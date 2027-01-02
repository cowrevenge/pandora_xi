/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10211c60 */
#define XI_TYPED
#include "YkZip_Get_10211c60.h"
#include "ByteSwap_ByteSwap32_1000d150.h"
#include "YkWndMapMain_fn_101c8c50_101c8c50.h"
#include "YkZip_checksum_10211630.h"
#include "YkZip_clamp_length_10211490.h"
#include "fn_10312090_10312090.h"
#include "swap_bytes_u16_1000d0f0.h"

uintptr_t YkZip_Get(struct o_10211c60_0 *self, uintptr_t arg4, uintptr_t arg5, struct o_100384b0_1 *arg1, uintptr_t arg2, uintptr_t arg3, uint32_t in_ebp, uint32_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_e0 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-224)))
#define l_dc (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-220)))
#define l_d8 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-216)))
#define l_d4 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-212)))
#define l_d0 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-208)))
#define l_cc (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-204)))
#define l_c8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-200)))
#define l_c4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-196)))
#define l_c0 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-192)))
#define l_bc (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-188)))
#define l_b8 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-184)))
#define l_b4 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-180)))
#define l_b0 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-176)))
#define l_ac (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-172)))
#define l_a8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-168)))
#define l_a4 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-164)))
#define l_a0 (*(struct o_101359c0_v40 *)(uintptr_t)(xi_my + (-160)))
#define l_9c (*(struct o_102e5039_v51 *)(uintptr_t)(xi_my + (-156)))
#define l_98 (*(struct o_102e5039_v51 *)(uintptr_t)(xi_my + (-152)))
#define l_94 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-148)))
#define l_90 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-144)))
#define l_8c (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-140)))
#define l_88 (*(struct o_102e5039_v51 *)(uintptr_t)(xi_my + (-136)))
#define l_80 (*(struct x_YmMcb *)(uintptr_t)(xi_my + (-128)))
#else
    struct o_10005a40_v6732 l_e0;
    struct o_100013c0_t3 l_dc;
    struct o_10005a40_v6732 l_d8;
    struct o_10005a40_v6732 l_d4;
    struct o_10005a40_v6732 l_d0;
    struct o_100013c0_t3 l_cc;
    struct o_100013c0_t3 l_c8;
    struct o_100013c0_t3 l_c4;
    struct o_10005a40_v6732 l_c0;
    struct o_10005a40_v6732 l_bc;
    struct o_10005a40_v6732 l_b8;
    struct o_10005a40_v6732 l_b4;
    struct o_10005a40_v6732 l_b0;
    struct o_100013c0_t3 l_ac;
    struct o_100013c0_t3 l_a8;
    struct o_10005a40_v6146 l_a4;
    struct o_101359c0_v40 l_a0;
    struct o_102e5039_v51 l_9c;
    struct o_102e5039_v51 l_98;
    struct o_10005a40_v6146 l_94;
    struct o_10005a40_v6146 l_90;
    struct o_10005a40_v6146 l_8c;
    struct o_102e5039_v51 l_88;
    struct x_YmMcb l_80;
#endif
    uint32_t eax;
    uint32_t ebp;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t esi;
    uint32_t t1;
    uint32_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uint32_t t13;
    uint32_t t14;
    uint32_t t15;
    uint32_t t16;
    uint32_t t17;
    uint32_t t18;
    uint32_t t19;
    uintptr_t t2;
    uint32_t t20;
    uint32_t t21;
    uint32_t t22;
    uint32_t t23;
    uint32_t t24;
    uintptr_t t25;
    uintptr_t t26;
    uint32_t t27;
    uintptr_t t28;
    uintptr_t t29;
    uint32_t t3;
    uintptr_t t30;
    uintptr_t t31;
    uintptr_t t32;
    uintptr_t t33;
    uintptr_t t34;
    uint32_t t35;
    uint32_t t36;
    uintptr_t t37;
    uintptr_t t38;
    uintptr_t t39;
    uintptr_t t4;
    uint32_t t40;
    uintptr_t t41;
    uint32_t t42;
    uintptr_t t43;
    uintptr_t t44;
    uintptr_t t45;
    uintptr_t t46;
    uint32_t t47;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    l_a8.f_0 = in_ebx;
    l_ac.f_0 = in_ebp;
    l_b0.f_0 = in_esi;
    l_b4.f_0 = in_edi;
    if (((int32_t)self->f_10) <= 0)
    {
        goto L_10211d93;
    }
    edx = in_edx;
    ebp = 0u;
    esi = 0u;
L_10211c7b:;
    l_b8.f_0 = 0xeu;
    l_bc.f_0 = esi;
    l_c0.f_0 = (uintptr_t)(&l_a4);
    *out_eax = (uintptr_t)(&l_a4);
    *out_edx = edx;
    t1 = (uint32_t)((uint32_t)(YkZip_clamp_length((struct o_10211490_0 *)self, (uintptr_t)(&l_a4), esi, 0xeu), 0u));
    t2 = (*out_edx);
    l_b8.f_0 = 0x10u;
    l_bc.f_0 = (uint32_t)((uint32_t)esi + t1);
    l_c0.f_0 = (uintptr_t)(&l_94);
    t3 = (uint32_t)((uint32_t)(YkZip_clamp_length((struct o_10211490_0 *)self, (uintptr_t)(&l_94), (uint32_t)esi + t1, 0x10u), 0u));
    t4 = (*out_ecx);
    if (self->f_15_1 == 0u)
    {
        esi = ((uint32_t)esi + t1) + t3;
        ebx = l_8c.f_0;
    }
    else
    {
        eax = (t3 & 0xffffff00u) | self->f_15_1;
        ecx = t4;
        esi = ((uint32_t)esi + t1) + t3;
        t5 = l_a4.f_0;
        l_b8.f_0 = t5;
        *out_eax = eax;
        *out_ecx = ecx;
        *out_edx = t5;
        t6 = (ByteSwap_ByteSwap32(t5, out_eax), (*out_eax));
        t7 = (*out_ecx);
        t8 = (*out_edx);
        l_a4.f_0 = t6;
        t9 = l_a0.f_0_4;
        l_bc.f_0 = t9;
        *out_eax = t9;
        *out_edx = t8;
        t10 = swap_bytes_u16((uint32_t)((int32_t)((int16_t)t9)));
        t11 = (*out_edx);
        t12 = ((struct o_101359c0_v40 *)((unsigned char *)&l_a0.f_0_4 + 2))->f_0_4;
        l_a0.f_0_2 = (uint16_t)((uint16_t)t10);
        l_c0.f_0 = t12;
        *out_ecx = t12;
        t13 = swap_bytes_u16((uint32_t)((int32_t)((int16_t)t12)));
        t14 = (uint32_t)(*out_ecx);
        t15 = l_9c.f_0_4;
        ((struct o_101359c0_v40 *)((unsigned char *)&l_a0.f_0_4 + 2))->f_0_2 = (uint16_t)((uint16_t)t13);
        l_c4.f_0 = t15;
        *out_ecx = t14;
        *out_edx = t15;
        t16 = swap_bytes_u16((uint32_t)((int32_t)((int16_t)t15)));
        t17 = (uint32_t)(*out_ecx);
        t18 = (uint32_t)(*out_edx);
        l_9c.f_0_2 = (uint16_t)((uint16_t)t16);
        t19 = ((struct o_102e5039_v51 *)((unsigned char *)&l_9c.f_0_4 + 2))->f_0_4;
        l_c8.f_0 = t19;
        *out_eax = t19;
        *out_edx = t18;
        t20 = swap_bytes_u16((uint32_t)((int32_t)((int16_t)t19)));
        t21 = (uint32_t)(*out_edx);
        t22 = l_98.f_0_4;
        ((struct o_102e5039_v51 *)((unsigned char *)&l_9c.f_0_4 + 2))->f_0_2 = (uint16_t)((uint16_t)t20);
        l_cc.f_0 = t22;
        *out_ecx = t22;
        t23 = swap_bytes_u16((uint32_t)((int32_t)((int16_t)t22)));
        t24 = (uint32_t)(*out_ecx);
        t25 = l_94.f_0;
        l_98.f_0_2 = (uint16_t)((uint16_t)t23);
        l_d0.f_0 = t25;
        *out_ecx = t24;
        *out_edx = t25;
        t26 = (ByteSwap_ByteSwap32(t25, out_eax), (*out_eax));
        t27 = (uint32_t)(*out_ecx);
        t28 = (*out_edx);
        l_94.f_0 = t26;
        t29 = l_90.f_0;
        l_d4.f_0 = t29;
        *out_eax = t29;
        *out_edx = t28;
        t30 = (ByteSwap_ByteSwap32(t29, out_eax), (*out_eax));
        t31 = (*out_edx);
        l_90.f_0 = t30;
        t32 = l_8c.f_0;
        l_d8.f_0 = t32;
        *out_ecx = t32;
        t33 = (ByteSwap_ByteSwap32(t32, out_eax), (*out_eax));
        t34 = (*out_ecx);
        t35 = l_88.f_0_4;
        l_dc.f_0 = t35;
        l_8c.f_0 = t33;
        *out_ecx = t34;
        *out_edx = t35;
        t36 = swap_bytes_u16((uint32_t)((int32_t)((int16_t)t35)));
        t37 = (*out_ecx);
        t38 = (*out_edx);
        l_88.f_0_2 = (uint16_t)((uint16_t)t36);
        t39 = ((struct o_101359c0_v40 *)((unsigned char *)&l_88.f_0_4 + 2))->f_0_4;
        l_e0.f_0 = t39;
        *out_eax = t39;
        t40 = swap_bytes_u16((uint32_t)((int32_t)((int16_t)t39)));
        ((struct o_101359c0_v40 *)((unsigned char *)&l_88.f_0_4 + 2))->f_0_2 = (uint16_t)((uint16_t)t40);
        ebx = t33;
    }
    if (l_a4.f_0 != g_10385be4)
    {
        goto L_10211d93;
    }
    t41 = (uint32_t)((int16_t)l_88.f_0_2);
    l_b8.f_0 = t41;
    l_bc.f_0 = esi;
    l_c0.f_0 = (uintptr_t)(&l_80);
    *out_eax = (uintptr_t)(&l_80);
    t42 = (uint32_t)((uint32_t)(YkZip_clamp_length((struct o_10211490_0 *)self, (uintptr_t)(&l_80), esi, t41), 0u));
    if (ebp == arg3)
    {
        esi = (uint32_t)esi + t42;
        goto L_10211da2;
    }
    esi = (uint32_t)esi + t42;
    if (((int32_t)(ebp + 1u)) < ((int32_t)self->f_10))
    {
        edx = l_90.f_0;
        ebp = ebp + 1u;
        esi = ((uint32_t)esi) + (uint32_t)l_90.f_0;
        goto L_10211c7b;
    }
L_10211d93:;
    return 0u;
L_10211da2:;
    l_b8.f_0 = arg5;
    l_bc.f_0 = (uintptr_t)(&l_80);
    l_c0.f_0 = arg4;
    *out_edx = arg4;
    fn_10312090((struct o_10001520_v178 *)arg4, (uintptr_t)(&l_80), arg5, arg3, (*out_edx), out_edx);
    t43 = (*out_edx);
    *(uint8_t *)(arg4 + arg5 - 1) = (uint8_t)0u;
    if (arg1 == 0)
    {
        goto L_10211e1d;
    }
    edx = t43;
    if ((uint32_t)ebx <= (uint32_t)arg2)
    {
        goto L_10211df0;
    }
    *out_ebx = l_a8.f_0;
    *out_esi = l_b0.f_0;
    *out_edi = l_b4.f_0;
    *out_ebp = l_ac.f_0;
    return (uint32_t)arg2 - (uint32_t)ebx;
L_10211df0:;
    l_b8.f_0 = ebx;
    l_bc.f_0 = esi;
    l_c0.f_0 = (uintptr_t)arg1;
    *out_eax = arg2;
    *out_edx = edx;
    t44 = (YkZip_checksum((struct o_10211490_0 *)self, (uintptr_t)arg1, esi, ebx, out_eax), (*out_eax));
    t45 = (*out_ecx);
    t46 = (*out_edx);
    l_b8.f_0 = ebx;
    l_bc.f_0 = (uintptr_t)arg1;
    t47 = (YkWndMapMain_fn_101c8c50((uintptr_t)arg1, ebx, out_eax, out_ecx), (uint32_t)(*out_eax));
    if (l_94.f_0 == t47)
    {
        esi = t44;
        goto L_10211e1f;
    }
    *out_ebx = l_a8.f_0;
    *out_esi = l_b0.f_0;
    *out_edi = l_b4.f_0;
    *out_ebp = l_ac.f_0;
    return 0u;
L_10211e1d:;
    esi = ebx;
L_10211e1f:;
    *out_ebx = l_a8.f_0;
    *out_esi = l_b0.f_0;
    *out_edi = l_b4.f_0;
    *out_ebp = l_ac.f_0;
    return esi;
    return eax;
}

#undef l_80
#undef l_88
#undef l_8c
#undef l_90
#undef l_94
#undef l_98
#undef l_9c
#undef l_a0
#undef l_a4
#undef l_a8
#undef l_ac
#undef l_b0
#undef l_b4
#undef l_b8
#undef l_bc
#undef l_c0
#undef l_c4
#undef l_c8
#undef l_cc
#undef l_d0
#undef l_d4
#undef l_d8
#undef l_dc
#undef l_e0

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkZip_Get(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18) ((uint32_t)(uintptr_t)(XI_SP(a11) YkZip_Get((struct o_10211c60_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (struct o_100384b0_1 *)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (a6), (a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a9), (uintptr_t)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18))))
