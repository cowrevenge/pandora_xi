/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1006c8b0 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "Occlusion_QueryScreenRectImpl_inner_step_1006c8b0.h"

uintptr_t Occlusion_QueryScreenRectImpl_inner_step(uint32_t pnx_entry, struct o_1006c8b0_1 *self, uint32_t arg1, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_esi, struct o_1006c8b0_1 *machine_ebp, uintptr_t machine_ebx, uintptr_t machine_edi, uintptr_t machine_esi, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_34 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-52)))
#define l_30 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-48)))
#define l_2c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-44)))
#define l_28 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-40)))
#define l_24 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(uintptr_t *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(uint32_t *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(uintptr_t *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10005a40_v6732 l_34;
    struct o_10005a40_v6732 l_30;
    struct o_10005a40_v6732 l_2c;
    struct o_10005a40_v6732 l_28;
    struct o_10005a40_v6732 l_24;
    struct o_10005a40_v6732 l_20;
    struct o_10005a40_v6732 l_1c;
    struct o_10005a40_v6732 l_18;
    struct o_10005a40_v6732 l_14;
    uintptr_t l_10;
    struct o_100013c0_t3 l_c;
    uint32_t l_8;
    uintptr_t l_4;
#endif
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t loc_10;
    uint32_t loc_c;
    uintptr_t t1;
    struct o_1006c8b0_v104 **t10;
    struct o_1006c8b0_v104 *t11;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uint32_t t15;
    struct o_1006c8b0_v104 *t16;
    uintptr_t t17;
    uintptr_t t18;
    uintptr_t t19;
    uintptr_t t2;
    uintptr_t t20;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    struct o_100030c0_v5 *t8;
    uintptr_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (uintptr_t)((struct o_10003710_t3 *)(*out_eax));
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            self = machine_ebp;
            edi = machine_edi;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            in_ebp = l_14.f_0;
            *out_ebp = l_14.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_1006c8d8;
        case 2:
            eax = (uintptr_t)((struct o_10003710_t3 *)(*out_eax));
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            self = machine_ebp;
            edi = machine_edi;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            in_ebp = l_14.f_0;
            *out_ebp = l_14.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_1006c8dc;
        case 3:
            eax = (uintptr_t)((struct o_10003710_t3 *)(*out_eax));
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            self = machine_ebp;
            edi = machine_edi;
            goto E_1006c923;
        case 4:
            eax = (uintptr_t)((struct o_10003710_t3 *)(*out_eax));
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_ebx = l_20.f_0;
            loc_10 = l_10;
            loc_c = l_c.f_0;
            *out_ebx = l_20.f_0;
            goto E_1006c93b;
        case 5:
            eax = (uintptr_t)((struct o_10003710_t3 *)(*out_eax));
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_ebx = l_20.f_0;
            loc_10 = l_10;
            loc_c = l_c.f_0;
            *out_ebx = l_20.f_0;
            goto E_1006c944;
        case 6:
            eax = (uintptr_t)((struct o_10003710_t3 *)(*out_eax));
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_ebx = l_20.f_0;
            loc_10 = l_10;
            loc_c = l_c.f_0;
            *out_ebx = l_20.f_0;
            goto E_1006c955;
        case 7:
            eax = (uintptr_t)((struct o_10003710_t3 *)(*out_eax));
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_ebx = l_20.f_0;
            loc_10 = l_10;
            loc_c = l_c.f_0;
            *out_ebx = l_20.f_0;
            goto E_1006c966;
        case 8:
            eax = (uintptr_t)((struct o_10003710_t3 *)(*out_eax));
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1006c96d;
        case 9:
            eax = (uintptr_t)((struct o_10003710_t3 *)(*out_eax));
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1006c978;
        case 10:
            eax = (uintptr_t)((struct o_10003710_t3 *)(*out_eax));
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1006c982;
        case 11:
            eax = (uintptr_t)((struct o_10003710_t3 *)(*out_eax));
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1006c988;
        case 12:
            eax = (uintptr_t)((struct o_10003710_t3 *)(*out_eax));
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1006c993;
        case 13:
            eax = (uintptr_t)((struct o_10003710_t3 *)(*out_eax));
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1006c99c;
        default:
            break;
    }
    l_14.f_0 = in_ebp;
    l_18.f_0 = in_esi;
    l_1c.f_0 = in_edi;
    l_20.f_0 = (uintptr_t)(&l_10);
    l_24.f_0 = 0u;
    t1 = (uintptr_t)g_1047c004->f_c;
    l_28.f_0 = t1;
    *out_eax = t1;
    t2 = XI_CALL_AT(-28, (uintptr_t)(*g_1047c004->f_c)->f_3c, 0x12u, (uintptr_t)0u, (uintptr_t)(*g_1047c004->f_c), (uintptr_t)0u, 3u, (uintptr_t)t1, (uintptr_t)0u, (uintptr_t)(&l_10));
    if (((uint8_t)arg1) == 0u)
    {
        edi = 0u;
    }
    else
    {
    E_1006c8d8:;
        edi = (uint32_t)((int16_t)self->f_0);
    }
E_1006c8dc:;
    l_20.f_0 = 0u;
    t3 = (uintptr_t)(*(struct o_1006c8b0_v104 ***)((unsigned char *)self + 4 + ((int32_t)((uint32_t)edi)) * XI_BY(4, 8)));
    l_24.f_0 = t3;
    l_28.f_0 = 1u;
    l_2c.f_0 = (uintptr_t)(&g_1032c18c);
    t4 = l_10;
    l_30.f_0 = t4;
    t5 = ((struct o_1003d220_v238 *)g_1047bfa8)->f_ebc;
    l_34.f_0 = t5;
    *out_edx = t4;
    XI_CALL_AT(-28, (uintptr_t)((struct o_1003d9a0_v172 *)(*((uintptr_t *)((struct o_1003d220_v238 *)g_1047bfa8)->f_ebc)))->f_70, 0x12u, (uintptr_t)0u, (uintptr_t)(*((uintptr_t *)((struct o_1003d220_v238 *)g_1047bfa8)->f_ebc)), (uintptr_t)0u, 6u, (uintptr_t)t5, (uintptr_t)t4, (uintptr_t)(&g_1032c18c), (uintptr_t)1u, (uintptr_t)t3, (uintptr_t)0u);
    t6 = (*out_edx);
    t7 = l_10;
    l_20.f_0 = t7;
    t8 = *((struct o_100030c0_v5 **)t7);
    XI_CALL_AT(-28, (uintptr_t)t8->f_8, 0x12u, (uintptr_t)0u, (uintptr_t)t8, (uintptr_t)0u, 1u, (uintptr_t)t7);
    t9 = (*out_ecx);
    l_20.f_0 = 0x10u;
    l_24.f_0 = (uintptr_t)(&g_1032c17c);
    l_28.f_0 = (uintptr_t)(&l_8);
    t10 = self->f_4;
    l_2c.f_0 = (uintptr_t)t10;
    *out_eax = (uintptr_t)(&l_8);
    *out_edx = (uintptr_t)(*self->f_4);
    t11 = *self->f_4;
    t12 = XI_CALL_AT(-28, (uintptr_t)t11->f_24, 0x12u, (uintptr_t)0u, (uintptr_t)t9, (uintptr_t)0u, 4u, (uintptr_t)t10, (uintptr_t)(&l_8), (uintptr_t)(&g_1032c17c), (uintptr_t)0x10u);
    t13 = (*out_ecx);
    t14 = (*out_edx);
    if (t12 != 0)
    {
        eax = t12;
        ecx = t13;
        edx = t14;
        esi = 0u;
    }
    else
    {
        edi = (uintptr_t)t10;
    E_1006c923:;
        l_10 = 8u;
        l_20.f_0 = in_ebx;
        t15 = l_8 * 2u;
        l_c.f_0 = t15;
        edx = l_4;
        esi = 0u;
        loc_10 = 8u;
        loc_c = t15;
    L_1006c93b:;
    E_1006c93b:;
        if ((uint32_t)edx >= (uint32_t)(edx + 0x40u))
        {
            goto L_1006c955;
        }
        eax = edx;
        ecx = edx + 0x40u;
    L_1006c944:;
    E_1006c944:;
        if ((uintptr_t)((((struct o_1006c8b0_v121 *)eax) + (1))) < ecx)
        {
            esi = (uint32_t)esi + (((struct o_1006c8b0_v121 *)eax)->f_0 & 0x80u);
            eax = (uintptr_t)((((struct o_1006c8b0_v121 *)eax) + (1)));
            goto L_1006c944;
        }
        esi = (uint32_t)esi + (((struct o_1006c8b0_v121 *)eax)->f_0 & 0x80u);
    L_1006c955:;
    E_1006c955:;
        l_10 = (uint32_t)((uint32_t)loc_10 - 1u);
        if (loc_10 != 1u)
        {
            edx = (uint32_t)edx + loc_c;
            loc_10 = (uint32_t)loc_10 - 1u;
            goto L_1006c93b;
        }
        ecx = loc_c;
        edx = (uint32_t)edx + loc_c;
    E_1006c966:;
        l_24.f_0 = (uintptr_t)((struct o_1006c8b0_v104 **)edi);
        *out_eax = (uintptr_t)(*((struct o_1006c8b0_v104 **)edi));
        *out_edx = edx;
        t16 = *((struct o_1006c8b0_v104 **)edi);
        t17 = XI_CALL_AT(-32, (uintptr_t)t16->f_28, 0x12u, (uintptr_t)0u, (uintptr_t)ecx, (uintptr_t)0u, 1u, (uintptr_t)((struct o_1006c8b0_v104 **)edi));
        t18 = (*out_ecx);
        t19 = (*out_edx);
        eax = t17;
        ecx = t18;
        edx = t19;
    }
E_1006c96d:;
    if (((uint8_t)arg1) == 0u)
    {
        esi = (uint32_t)(((int32_t)esi) >> 5u);
        goto L_1006c988;
    }
    esi = (uint32_t)(((int32_t)esi) >> 5u);
E_1006c978:;
    self->f_0 = (uint16_t)0u;
    if (esi != 0)
    {
        goto L_1006c993;
    }
E_1006c982:;
    self->f_2 = (uint16_t)1u;
L_1006c988:;
E_1006c988:;
    *out_ebx = in_ebx;
    *out_esi = l_18.f_0;
    *out_edi = l_1c.f_0;
    *out_ebp = l_14.f_0;
    *out_edx = edx;
    return esi;
L_1006c993:;
E_1006c993:;
    if (self->f_2 == 0u)
    {
        goto L_1006c988;
    }
    ecx = ((uint32_t)ecx & 0xffff0000u) | self->f_2;
E_1006c99c:;
    t20 = l_1c.f_0;
    self->f_2 = (uint16_t)((uint16_t)((uint32_t)ecx - 1u));
    *out_ebx = in_ebx;
    *out_esi = l_18.f_0;
    *out_edi = t20;
    *out_ebp = l_14.f_0;
    *out_edx = edx;
    return 0u;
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
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define Occlusion_QueryScreenRectImpl_inner_step(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18) ((uint32_t)(uintptr_t)(XI_SP(a11) Occlusion_QueryScreenRectImpl_inner_step(((a0) == 0x1006c8d8u ? 1u : (a0) == 0x1006c8dcu ? 2u : (a0) == 0x1006c923u ? 3u : (a0) == 0x1006c93bu ? 4u : (a0) == 0x1006c944u ? 5u : (a0) == 0x1006c955u ? 6u : (a0) == 0x1006c966u ? 7u : (a0) == 0x1006c96du ? 8u : (a0) == 0x1006c978u ? 9u : (a0) == 0x1006c982u ? 10u : (a0) == 0x1006c988u ? 11u : (a0) == 0x1006c993u ? 12u : (a0) == 0x1006c99cu ? 13u : 0u), (struct o_1006c8b0_1 *)(uintptr_t)(a1), (a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (struct o_1006c8b0_1 *)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a9), (uintptr_t)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18))))
