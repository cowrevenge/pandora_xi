/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10211690 */
#define XI_TYPED
#include "YkZip_ctor_inner_step_step_clamp_length_10211690.h"
#include "ByteSwap_ByteSwap32_1000d150.h"
#include "YkZip_clamp_length_10211490.h"
#include "swap_bytes_u16_1000d0f0.h"

uintptr_t YkZip_ctor_inner_step_step_clamp_length(struct o_10211690_0 *self, uint32_t in_ebx, uint32_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_5c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-92)))
#define l_58 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-88)))
#define l_54 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-84)))
#define l_50 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-80)))
#define l_4c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-76)))
#define l_48 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-72)))
#define l_44 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-68)))
#define l_40 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-64)))
#define l_3c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-60)))
#define l_38 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-56)))
#define l_34 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-52)))
#define l_30 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-48)))
#define l_2c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-44)))
#define l_28 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-40)))
#define l_24 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(struct o_101359c0_v40 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_102e5039_v51 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_102e5039_v51 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_102e5039_v51 *)(uintptr_t)(xi_my + (-8)))
#else
    struct o_100013c0_t3 l_5c;
    struct o_100013c0_t3 l_58;
    struct o_10005a40_v6732 l_54;
    struct o_10005a40_v6732 l_50;
    struct o_10005a40_v6732 l_4c;
    struct o_100013c0_t3 l_48;
    struct o_100013c0_t3 l_44;
    struct o_100013c0_t3 l_40;
    struct o_10005a40_v6732 l_3c;
    struct o_10005a40_v6732 l_38;
    struct o_10005a40_v6732 l_34;
    struct o_100013c0_t3 l_30;
    struct o_10005a40_v6732 l_2c;
    struct o_100013c0_t3 l_28;
    struct o_10005a40_v6146 l_24;
    struct o_101359c0_v40 l_20;
    struct o_102e5039_v51 l_1c;
    struct o_102e5039_v51 l_18;
    struct o_10005a40_v6146 l_14;
    struct o_10005a40_v6146 l_10;
    struct o_10005a40_v6146 l_c;
    struct o_102e5039_v51 l_8;
#endif
    uint32_t eax;
    uint32_t ebx;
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
    uint32_t t38;
    uint32_t t39;
    uintptr_t t4;
    uint32_t t40;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    l_28.f_0 = in_ebx;
    l_2c.f_0 = in_esi;
    l_30.f_0 = in_edi;
    if (((int32_t)self->f_8) <= 0)
    {
        ebx = 0u;
        goto L_1021179e;
    }
    edx = in_edx;
    ebx = 0u;
    esi = 0u;
L_102116a7:;
    l_34.f_0 = 0xeu;
    l_38.f_0 = esi;
    l_3c.f_0 = (uintptr_t)(&l_24);
    *out_eax = (uintptr_t)(&l_24);
    *out_edx = edx;
    t1 = (uint32_t)((uint32_t)(YkZip_clamp_length((struct o_10211490_0 *)self, (uintptr_t)(&l_24), esi, 0xeu), 0u));
    t2 = (*out_edx);
    l_34.f_0 = 0x10u;
    l_38.f_0 = (uint32_t)((uint32_t)esi + t1);
    l_3c.f_0 = (uintptr_t)(&l_14);
    t3 = (uint32_t)((uint32_t)(YkZip_clamp_length((struct o_10211490_0 *)self, (uintptr_t)(&l_14), (uint32_t)esi + t1, 0x10u), 0u));
    t4 = (*out_ecx);
    if (self->f_15_1 == 0u)
    {
        esi = ((uint32_t)esi + t1) + t3;
    }
    else
    {
        eax = (t3 & 0xffffff00u) | self->f_15_1;
        ecx = t4;
        esi = ((uint32_t)esi + t1) + t3;
        t5 = l_24.f_0;
        l_34.f_0 = t5;
        *out_eax = eax;
        *out_ecx = ecx;
        *out_edx = t5;
        t6 = (ByteSwap_ByteSwap32(t5, out_eax), (*out_eax));
        t7 = (*out_ecx);
        t8 = (*out_edx);
        l_24.f_0 = t6;
        t9 = l_20.f_0_4;
        l_38.f_0 = t9;
        *out_eax = t9;
        *out_edx = t8;
        t10 = swap_bytes_u16((uint32_t)((int32_t)((int16_t)t9)));
        t11 = (*out_edx);
        t12 = ((struct o_101359c0_v40 *)((unsigned char *)&l_20.f_0_4 + 2))->f_0_4;
        l_20.f_0_2 = (uint16_t)((uint16_t)t10);
        l_3c.f_0 = t12;
        *out_ecx = t12;
        t13 = swap_bytes_u16((uint32_t)((int32_t)((int16_t)t12)));
        t14 = (uint32_t)(*out_ecx);
        t15 = l_1c.f_0_4;
        ((struct o_101359c0_v40 *)((unsigned char *)&l_20.f_0_4 + 2))->f_0_2 = (uint16_t)((uint16_t)t13);
        l_40.f_0 = t15;
        *out_ecx = t14;
        *out_edx = t15;
        t16 = swap_bytes_u16((uint32_t)((int32_t)((int16_t)t15)));
        t17 = (uint32_t)(*out_ecx);
        t18 = (uint32_t)(*out_edx);
        l_1c.f_0_2 = (uint16_t)((uint16_t)t16);
        t19 = ((struct o_102e5039_v51 *)((unsigned char *)&l_1c.f_0_4 + 2))->f_0_4;
        l_44.f_0 = t19;
        *out_eax = t19;
        *out_edx = t18;
        t20 = swap_bytes_u16((uint32_t)((int32_t)((int16_t)t19)));
        t21 = (uint32_t)(*out_edx);
        t22 = l_18.f_0_4;
        ((struct o_102e5039_v51 *)((unsigned char *)&l_1c.f_0_4 + 2))->f_0_2 = (uint16_t)((uint16_t)t20);
        l_48.f_0 = t22;
        *out_ecx = t22;
        t23 = swap_bytes_u16((uint32_t)((int32_t)((int16_t)t22)));
        t24 = (uint32_t)(*out_ecx);
        t25 = l_14.f_0;
        l_18.f_0_2 = (uint16_t)((uint16_t)t23);
        l_4c.f_0 = t25;
        *out_ecx = t24;
        *out_edx = t25;
        t26 = (ByteSwap_ByteSwap32(t25, out_eax), (*out_eax));
        t27 = (uint32_t)(*out_ecx);
        t28 = (*out_edx);
        l_14.f_0 = t26;
        t29 = l_10.f_0;
        l_50.f_0 = t29;
        *out_eax = t29;
        *out_edx = t28;
        t30 = (ByteSwap_ByteSwap32(t29, out_eax), (*out_eax));
        t31 = (*out_edx);
        l_10.f_0 = t30;
        t32 = l_c.f_0;
        l_54.f_0 = t32;
        *out_ecx = t32;
        t33 = (ByteSwap_ByteSwap32(t32, out_eax), (*out_eax));
        t34 = (*out_ecx);
        l_c.f_0 = t33;
        t35 = l_8.f_0_4;
        l_58.f_0 = t35;
        *out_ecx = t34;
        *out_edx = t35;
        t36 = swap_bytes_u16((uint32_t)((int32_t)((int16_t)t35)));
        t37 = (*out_ecx);
        t38 = (uint32_t)(*out_edx);
        l_8.f_0_2 = (uint16_t)((uint16_t)t36);
        t39 = ((struct o_102e5039_v51 *)((unsigned char *)&l_8.f_0_4 + 2))->f_0_4;
        l_5c.f_0 = t39;
        *out_eax = t39;
        t40 = swap_bytes_u16((uint32_t)((int32_t)((int16_t)t39)));
        ((struct o_102e5039_v51 *)((unsigned char *)&l_8.f_0_4 + 2))->f_0_2 = (uint16_t)((uint16_t)t40);
    }
    if (l_24.f_0 != g_10385be4)
    {
        goto L_1021179e;
    }
    if (((int32_t)((((uint32_t)esi) + (uint32_t)l_10.f_0) + ((uint32_t)((int16_t)l_8.f_0_2)))) < ((int32_t)self->f_8))
    {
        edx = (uint32_t)l_10.f_0 + ((uint32_t)((int16_t)l_8.f_0_2));
        ebx = ebx + 1u;
        esi = (((uint32_t)esi) + (uint32_t)l_10.f_0) + ((uint32_t)((int16_t)l_8.f_0_2));
        goto L_102116a7;
    }
    ebx = ebx + 1u;
L_1021179e:;
    return ebx;
    return eax;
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
#undef l_40
#undef l_44
#undef l_48
#undef l_4c
#undef l_50
#undef l_54
#undef l_58
#undef l_5c
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkZip_ctor_inner_step_step_clamp_length(a0, a1, a2, a3, a4, a5, a6, a7, a8) ((uint32_t)(uintptr_t)(XI_SP(a5) YkZip_ctor_inner_step_step_clamp_length((struct o_10211690_0 *)(uintptr_t)(a0), (a1), (a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8))))
