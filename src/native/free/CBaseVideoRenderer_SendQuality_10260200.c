/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10260200 */
#define XI_TYPED
#include "CBaseVideoRenderer_SendQuality_10260200.h"
#include "free_alldiv_10316840_10316840.h"

uintptr_t CBaseVideoRenderer_SendQuality(struct o_10260200_0 *self, uint32_t arg4, uintptr_t arg1, uintptr_t arg2, uint32_t in_df, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uintptr_t arg_0xc, uintptr_t *out_eax, uintptr_t *out_ebx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_44 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-68)))
#define l_40 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-64)))
#define l_3c (*(uint32_t *)(uintptr_t)(xi_my + (-60)))
#define l_38 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-56)))
#define l_34 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-52)))
#define l_30 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-48)))
#define l_2c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-44)))
#define l_28 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-40)))
#define l_24 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(uint32_t *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#define arg_at_c (*(struct o_10001520_v178 *)(uintptr_t)(xi_my + (12)))
#else
    struct o_10005a40_v6732 l_44;
    struct o_10005a40_v6732 l_40;
    uint32_t l_3c;
    struct o_100013c0_t3 l_38;
    struct o_10005a40_v6732 l_34;
    struct o_10005a40_v6732 l_30;
    struct o_10005a40_v6732 l_2c;
    struct o_10005a40_v6732 l_28;
    struct o_100013c0_t3 l_24;
    struct o_100013c0_t3 l_20;
    struct o_100013c0_t3 l_1c;
    uint32_t l_18;
    struct o_100013c0_t3 l_14;
    struct o_100013c0_t3 l_10;
    struct o_100013c0_t3 l_c;
    struct o_100013c0_t3 l_8;
    struct o_100013c0_t3 l_4;
    struct o_10001520_v178 arg_at_c;
    arg_at_c.f_0_4 = (uint32_t)arg_0xc;
#endif
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uint32_t loc_1c;
    uint32_t loc_20;
    uint32_t loc_24;
    uintptr_t loc_28;
    uintptr_t loc_2c;
    uint32_t t1;
    struct o_100013c0_v109 *t10;
    uintptr_t t11;
    uintptr_t t12;
    struct o_100057d0_v234 **t13;
    struct o_100057d0_v234 *t14;
    uintptr_t t15;
    uintptr_t t16;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    struct o_10260200_v34 *t9;
    l_1c.f_0 = in_ebx;
    t1 = (uint32_t)arg_0xc;
    l_8.f_0 = t1;
    l_20.f_0 = in_esi;
    l_24.f_0 = in_edi;
    l_4.f_0 = arg4;
    if (((int32_t)self->f_10c) >= 0)
    {
        eax = self->f_10c;
        t2 = ((int32_t)eax) <= ((int32_t)((uint32_t)self->f_f4 * 2u));
        l_18 = t2;
        ecx = t2;
        edx = (uint32_t)self->f_f4 * 2u;
    }
    else
    {
        eax = self->f_10c;
        l_18 = 0u;
        ecx = arg4;
        edx = in_edx;
    }
    l_14.f_0 = 0x3e8u;
    if (((int32_t)eax) < 0)
    {
        loc_1c = in_ebx;
        loc_20 = in_esi;
        loc_24 = in_edi;
        loc_28 = l_28.f_0;
        loc_2c = l_2c.f_0;
    }
    else
    {
        if (((int32_t)arg2) < 0)
        {
            goto L_1026028c;
        }
        if ((arg2 != 0) && (((int32_t)arg2) >= 0))
        {
            goto L_10260261;
        }
        if (arg1 == 0)
        {
            goto L_1026028c;
        }
    L_10260261:;
        l_28.f_0 = 0u;
        l_2c.f_0 = 0x2710u;
        l_30.f_0 = arg2;
        l_34.f_0 = arg1;
        *out_eax = eax;
        t3 = free_alldiv_10316840(arg1, arg2, 0x2710u, 0u, out_edx);
        l_14.f_0 = (uint32_t)(0x3e8u - t3);
        if (((int32_t)(0x3e8u - t3)) >= 500)
        {
            loc_1c = in_ebx;
            loc_20 = in_esi;
            loc_24 = in_edi;
            loc_28 = 0u;
            loc_2c = 0x2710u;
        }
        else
        {
            l_14.f_0 = 0x1f4u;
            loc_1c = l_1c.f_0;
            loc_20 = l_20.f_0;
            loc_24 = l_24.f_0;
            loc_28 = 0u;
            loc_2c = 0x2710u;
        }
    }
L_102602e5:;
    t7 = (uint32_t)arg1 + ((uint32_t)(((int32_t)((uint32_t)self->f_f4 - ((uint32_t)(((int32_t)self->f_f4) >> 0x1fu)))) >> 1u));
    l_10.f_0 = t7;
    t8 = ((uint32_t)arg2 + ((uint32_t)(((int32_t)((uint32_t)(((int32_t)((uint32_t)self->f_f4 - ((uint32_t)(((int32_t)self->f_f4) >> 0x1fu)))) >> 1u))) >> 0x1fu))) + (((uint32_t)arg1 + ((uint32_t)(((int32_t)((uint32_t)self->f_f4 - ((uint32_t)(((int32_t)self->f_f4) >> 0x1fu)))) >> 1u))) < ((uint32_t)(((int32_t)((uint32_t)self->f_f4 - ((uint32_t)(((int32_t)self->f_f4) >> 0x1fu)))) >> 1u)));
    l_c.f_0 = t8;
    if (self->f_ac != 0)
    {
        edx = t8;
    }
    else
    {
        t9 = self->f_78;
        arg_0xc = 0u;
        l_28.f_0 = (uintptr_t)(&arg_at_c);
        l_2c.f_0 = (uintptr_t)(&g_1033e828);
        t10 = t9->f_18;
        l_30.f_0 = (uintptr_t)t10;
        *out_eax = (uintptr_t)t10;
        *out_edx = (uintptr_t)(&arg_at_c);
        t11 = XI_CALL_AT(-36, (uintptr_t)t10->f_0->f_0, 0x12u, (uintptr_t)0u, (uintptr_t)t10->f_0, (uintptr_t)0u, 3u, (uintptr_t)t10, (uintptr_t)(&g_1033e828), (uintptr_t)(&arg_at_c));
        t12 = (*out_edx);
        if (((int32_t)t11) < 0)
        {
            edx = t12;
            loc_1c = l_1c.f_0;
            loc_20 = l_20.f_0;
            loc_24 = l_24.f_0;
            loc_28 = (uintptr_t)(&arg_at_c);
            loc_2c = (uintptr_t)(&g_1033e828);
        }
        else
        {
            edx = t12;
            t13 = ((struct o_100057d0_v234 **)arg_0xc);
            self->f_ac = t13;
            loc_1c = l_1c.f_0;
            loc_20 = l_20.f_0;
            loc_24 = l_24.f_0;
            loc_28 = (uintptr_t)(&arg_at_c);
            loc_2c = (uintptr_t)(&g_1033e828);
        }
    }
    if (self->f_ac == 0)
    {
        goto L_1026035f;
    }
    eax = (uintptr_t)self->f_ac;
    l_40.f_0 = (uintptr_t)(&self->a_0[0].f_c);
    l_44.f_0 = (uintptr_t)((struct o_100057d0_v234 **)eax);
    t14 = *((struct o_100057d0_v234 **)eax);
    esi = (uintptr_t)(&l_18);
    edi = (uintptr_t)(&l_3c);
    ecx = 6u;
    while ((uint32_t)ecx)
    {
        ((struct o_100013c0_t3 *)edi)->f_0 = ((struct o_100013c0_t3 *)esi)->f_0;
        esi = (uint32_t)esi + (in_df ? (-4) : 4u);
        edi = (uint32_t)edi + (in_df ? (-4) : 4u);
        ecx--;
    }
    *out_eax = (uintptr_t)((struct o_100057d0_v234 **)eax);
    *out_edx = (uintptr_t)t14;
    t15 = XI_CALL_AT(-36, (uintptr_t)t14->f_c, 0x12u, (uintptr_t)0u, (uintptr_t)((uint32_t)ecx), (uintptr_t)0u, 8u, (uintptr_t)((struct o_100057d0_v234 **)eax), (uintptr_t)(&self->a_0[0].f_c), (uintptr_t)l_3c, (uintptr_t)l_38.f_0, (uintptr_t)l_34.f_0, (uintptr_t)l_30.f_0, (uintptr_t)loc_2c, (uintptr_t)loc_28);
    t16 = (*out_edx);
    *out_ebx = l_1c.f_0;
    *out_esi = l_20.f_0;
    *out_edi = l_24.f_0;
    *out_edx = t16;
    return t15;
L_1026028c:;
    if (((int32_t)self->f_108) <= 20000)
    {
        loc_1c = in_ebx;
        loc_20 = in_esi;
        loc_24 = in_edi;
        loc_28 = l_28.f_0;
        loc_2c = l_2c.f_0;
    }
    else
    {
        ecx = self->f_108;
        if (((int32_t)arg2) > (-1))
        {
            loc_1c = in_ebx;
            loc_20 = in_esi;
            loc_24 = in_edi;
            loc_28 = l_28.f_0;
            loc_2c = l_2c.f_0;
        }
        else
        {
            if ((((int32_t)((uint32_t)arg2 + 1u)) < 0) != (((~(uint32_t)arg2) & ((uint32_t)arg2 ^ ((uint32_t)arg2 + 1u))) >> 0x1fu))
            {
                goto L_102602a9;
            }
            if ((uint32_t)arg1 >= 0xffffb1e0u)
            {
                loc_1c = in_ebx;
                loc_20 = in_esi;
                loc_24 = in_edi;
                loc_28 = l_28.f_0;
                loc_2c = l_2c.f_0;
                goto L_102602e5;
            }
        L_102602a9:;
            if (((int32_t)ecx) >= ((int32_t)eax))
            {
                goto L_102602dd;
            }
            if (((int32_t)((uint32_t)eax + 0x4e20u)) <= ((int32_t)ecx))
            {
                goto L_102602dd;
            }
            t4 = ((uint32_t)eax - (uint32_t)ecx) + 0x4e20u;
            t5 = xi_divs((uint32_t)eax, t4);
            t6 = xi_mods((uint32_t)eax, t4);
            l_14.f_0 = (uint32_t)(t5 * 0x3e8u);
            if (((int32_t)(t5 * 0x3e8u)) <= 2000)
            {
                loc_1c = in_ebx;
                loc_20 = in_esi;
                loc_24 = in_edi;
                loc_28 = l_28.f_0;
                loc_2c = l_2c.f_0;
                goto L_102602e5;
            }
        L_102602dd:;
            l_14.f_0 = 0x7d0u;
            loc_1c = in_ebx;
            loc_20 = in_esi;
            loc_24 = in_edi;
            loc_28 = l_28.f_0;
            loc_2c = l_2c.f_0;
        }
    }
    goto L_102602e5;
L_1026035f:;
    *out_ebx = loc_1c;
    *out_esi = loc_20;
    *out_edi = loc_24;
    *out_edx = edx;
    return 1u;
}

#undef arg_at_c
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
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define CBaseVideoRenderer_SendQuality(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15) ((uint32_t)(uintptr_t)(XI_SP(a9) CBaseVideoRenderer_SendQuality((struct o_10260200_0 *)(uintptr_t)(a0), (a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (a4), (a5), (a6), (a7), (a8), (uintptr_t)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15))))
