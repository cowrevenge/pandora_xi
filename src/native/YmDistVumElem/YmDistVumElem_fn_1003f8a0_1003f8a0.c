/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1003f8a0 */
#define XI_TYPED
#include "YmDistVumElem_fn_1003f8a0_1003f8a0.h"
#include "Mem_AllocObject_10028640.h"

struct o_10008020_16 *YmDistVumElem_fn_1003f8a0(uintptr_t self, float *arg2, uintptr_t in_eax, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t in_fswx, uintptr_t arg_0x4, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_68 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-104)))
#define l_64 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-100)))
#define l_60 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-96)))
#define l_5c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-92)))
#define l_58 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-88)))
#define l_54 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-84)))
#define l_50 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-80)))
#define l_4c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-76)))
#define l_48 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-72)))
#define l_44 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-68)))
#define l_40 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-64)))
#define l_3c (*(struct o_n23014 *)(uintptr_t)(xi_my + (-60)))
#define l_28 ((uintptr_t *)(uintptr_t)(xi_my + (-40)))
#define l_14 ((uintptr_t *)(uintptr_t)(xi_my + (-20)))
#else
    struct o_10005a40_v6732 l_68;
    struct o_100013c0_t3 l_64;
    struct o_10005a40_v6732 l_60;
    struct o_10005a40_v6732 l_5c;
    struct o_10005a40_v6732 l_58;
    struct o_10005a40_v6732 l_54;
    struct o_10005a40_v6732 l_50;
    struct o_100013c0_t3 l_4c;
    struct o_100013c0_t3 l_48;
    struct o_100013c0_t3 l_44;
    struct o_100013c0_t3 l_40;
    struct o_n23014 l_3c;
    uintptr_t l_28[5];
    uintptr_t l_14[5];
#endif
    uintptr_t reg_edx = in_edx;
    double d11;
    double d12;
    double d13;
    double d16;
    double d18;
    double d20;
    double d4;
    double d5;
    double d6;
    double d7;
    uintptr_t eax;
    uintptr_t ebp;
    uintptr_t ebx;
    uintptr_t ecx;
    uint32_t edi;
    uintptr_t edx;
    uint32_t loc_4c;
    struct o_10008020_16 *loc_50;
    uintptr_t t1;
    uint32_t t10;
    uint32_t t14;
    uintptr_t t15;
    uint32_t t17;
    uint32_t t19;
    struct o_10008020_16 *t2;
    uintptr_t t3;
    uintptr_t t8;
    uint32_t t9;
    double x0;
    l_54.f_0 = in_ebx;
    l_58.f_0 = in_ebp;
    l_5c.f_0 = in_esi;
    l_60.f_0 = in_edi;
    if (((int16_t)((struct o_1003f8a0_0 *)self)->f_34) <= ((int16_t)((struct o_1003f8a0_0 *)self)->f_36))
    {
        eax = ((uint32_t)in_eax & 0xffff0000u) | ((struct o_1003f8a0_0 *)self)->f_36;
        ecx = ((uint32_t)self & 0xffff0000u) | ((struct o_1003f8a0_0 *)self)->f_34;
    }
    else
    {
        ecx = ((uint32_t)self & 0xffff0000u) | ((struct o_1003f8a0_0 *)self)->f_34;
        eax = ecx;
    }
    l_64.f_0 = 4u;
    t1 = ((uint32_t)((int16_t)eax)) * 0x24u;
    l_68.f_0 = t1;
    t2 = ((struct o_10008020_16 *)(XI_AT(-108) Mem_AllocObject(ecx, t1, 4u, in_edx, out_ecx, &reg_edx)));
    t3 = (*out_ecx);
    l_50.f_0 = (uintptr_t)t2;
    if (((int32_t)((uint32_t)(((int32_t)((uint32_t)((int8_t)(((struct o_1003f8a0_0 *)self)->f_32 * 2u)))) >> 1u))) <= 0)
    {
        eax = 0u;
        ecx = (uint32_t)(((int32_t)((uint32_t)((int8_t)(((struct o_1003f8a0_0 *)self)->f_32 * 2u)))) >> 1u);
        loc_50 = t2;
        x0 = (double)g_103295d8;
        goto L_1003f902;
    }
    eax = 0u;
    ecx = (uint32_t)(((int32_t)((uint32_t)((int8_t)(((struct o_1003f8a0_0 *)self)->f_32 * 2u)))) >> 1u);
    loc_50 = t2;
    x0 = (double)g_103295d8;
L_1003f8e8:;
    if (((int32_t)(((uint32_t)eax) + 1u)) < ((int32_t)((uint32_t)ecx)))
    {
        x0 = xi_fr(pnx_fcw, x0 + ((double)((float *)arg_0x4)[(int32_t)((uint32_t)eax)]));
        eax = ((uint32_t)eax) + 1u;
        goto L_1003f8e8;
    }
    edx = arg_0x4;
    x0 = xi_fr(pnx_fcw, x0 + ((double)((float *)arg_0x4)[(int32_t)((uint32_t)eax)]));
    eax = ((uint32_t)eax) + 1u;
    if (!(x0 < ((double)g_1032ac8c)))
    {
        eax = (((uint32_t)eax) & 0xffff0000u) | ((uint16_t)xi_fsw(x0, (double)g_1032ac8c, (*pnx_top), 1u, (uint32_t)in_fswx));
        goto L_1003f94b;
    }
    eax = (((uint32_t)eax) & 0xffff0000u) | ((uint16_t)xi_fsw(x0, (double)g_1032ac8c, (*pnx_top), 1u, (uint32_t)in_fswx));
L_1003f902:;
    l_4c.f_0 = 0u;
    if (((int32_t)((uint32_t)ecx)) <= 1)
    {
        edx = 1u;
        loc_4c = 0u;
    }
    else
    {
        edx = 1u;
        ebx = 0u;
        loc_4c = 0u;
    L_1003f915:;
        d4 = (double)(*(float *)&(*(uint8_t *)((unsigned char *)arg2 + ((int32_t)((uint32_t)ebx)))));
        d5 = (double)arg2[(int32_t)((uint32_t)edx)];
        if (!(d4 < d5))
        {
            eax = (((uint32_t)eax) & 0xffff0000u) | ((uint16_t)xi_fsw(d4, d5, (*pnx_top), 0u, (uint32_t)in_fswx));
        }
        else
        {
            eax = (((uint32_t)eax) & 0xffff0000u) | ((uint16_t)xi_fsw(d4, d5, (*pnx_top), 0u, (uint32_t)in_fswx));
            edi = ((uint32_t)edx) * 4u;
            l_4c.f_0 = (uint32_t)edx;
            ebx = edi;
            loc_4c = (uint32_t)edx;
        }
        if (((int32_t)(((uint32_t)edx) + 1u)) < ((int32_t)((uint32_t)ecx)))
        {
            edx = ((uint32_t)edx) + 1u;
            goto L_1003f915;
        }
        edx = ((uint32_t)edx) + 1u;
    }
    d6 = (double)g_1032961c;
    *(uint32_t *)&((float *)arg_0x4)[(int32_t)loc_4c] = 0x3f800000u;
    x0 = d6;
L_1003f958:;
    x0 = xi_fr(pnx_fcw, ((double)g_1032961c) / x0);
L_1003f95e:;
    if (((int32_t)((uint32_t)(((int32_t)((uint32_t)((int8_t)(((struct o_1003f8a0_0 *)self)->f_32 * 2u)))) >> 1u))) <= 0)
    {
        edx = (uint32_t)(((int32_t)((uint32_t)((int8_t)(((struct o_1003f8a0_0 *)self)->f_32 * 2u)))) >> 1u);
    }
    else
    {
        edx = (uint32_t)(((int32_t)((uint32_t)((int8_t)(((struct o_1003f8a0_0 *)self)->f_32 * 2u)))) >> 1u);
        eax = 0u;
        ecx = (uint32_t)(arg_0x4 - (uintptr_t)(&l_3c));
    L_1003f978:;
        d7 = xi_fr(pnx_fcw, x0 * ((double)(*(float *)&l_3c.a_0_1[(int32_t)((((uint32_t)eax) * 4u) + ((uint32_t)ecx))])));
        l_3c.a_0_4[(int32_t)((uint32_t)eax)] = (float)((float)d7);
        if (((int32_t)(((uint32_t)eax) + 1u)) < ((int32_t)((uint32_t)edx)))
        {
            eax = ((uint32_t)eax) + 1u;
            goto L_1003f978;
        }
    }
    if (((int32_t)((uint32_t)edx)) <= 0)
    {
        ecx = (((uint32_t)((int16_t)((struct o_1003f8a0_0 *)self)->f_34)) * 0xcu) + (((uint32_t)((int16_t)((struct o_1003f8a0_0 *)self)->f_36)) * 4u);
        edi = (uint32_t)((int16_t)((struct o_1003f8a0_0 *)self)->f_34);
    }
    else
    {
        ecx = (((uint32_t)((int16_t)((struct o_1003f8a0_0 *)self)->f_34)) * 0xcu) + (((uint32_t)((int16_t)((struct o_1003f8a0_0 *)self)->f_36)) * 4u);
        edi = (uint32_t)((int16_t)((struct o_1003f8a0_0 *)self)->f_34);
        arg_0x4 = self + 0x50u;
        eax = 0u;
        ebx = (uintptr_t)(((unsigned char *)self + 80 + ((int32_t)edi) * 12));
        ebp = arg_0x4;
    L_1003f9b5:;
        l_28[(int32_t)((uint32_t)eax)] = (uintptr_t)((struct o_10003640_1 *)ebp);
        l_14[(int32_t)((uint32_t)eax)] = (uintptr_t)((struct o_10001520_v178 *)ebx);
        if (((int32_t)(((uint32_t)eax) + 1u)) < ((int32_t)((uint32_t)edx)))
        {
            eax = ((uint32_t)eax) + 1u;
            ebx = (uintptr_t)(((unsigned char *)((struct o_10001520_v178 *)ebx) + ((int32_t)((uint32_t)ecx))));
            ebp = (uintptr_t)(((unsigned char *)((struct o_10003640_1 *)ebp) + ((int32_t)((uint32_t)ecx))));
            goto L_1003f9b5;
        }
    }
    if (((int32_t)edi) > 0)
    {
        eax = (uintptr_t)(&loc_50->p_8);
        ebp = 0u;
    L_1003f9d9:;
        *(uint32_t *)&(*((float *)eax)) = 0u;
        *(uint32_t *)&((float *)eax)[-1] = 0u;
        *(uint32_t *)&((float *)eax)[-2] = 0u;
        if (((int8_t)(((struct o_1003f8a0_0 *)self)->f_32 * 2u)) <= 0)
        {
            edx = (((uint32_t)edx) & 0xffffff00u) | ((uint8_t)(((struct o_1003f8a0_0 *)self)->f_32 * 2u));
            goto L_1003fa46;
        }
        ecx = 0u;
    L_1003f9ec:;
        t8 = l_28[(int32_t)((uint32_t)ecx)];
        l_28[(int32_t)((uint32_t)ecx)] = t8 + 0xcu;
        l_48.f_0 = ((struct o_1003f8a0_v79 *)t8)->f_0;
        t9 = ((struct o_1003f8a0_v79 *)t8)->f_4;
        l_44.f_0 = t9;
        t10 = ((struct o_1003f8a0_v79 *)t8)->f_8;
        l_40.f_0 = t10;
        d11 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, cow_bits2f(((struct o_1003f8a0_v79 *)t8)->f_0) * ((double)l_3c.a_0_4[(int32_t)((uint32_t)ecx)])) + ((double)((float *)eax)[-2]));
        ((float *)eax)[-2] = (float)((float)d11);
        d12 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, cow_bits2f(t9) * ((double)l_3c.a_0_4[(int32_t)((uint32_t)ecx)])) + ((double)((float *)eax)[-1]));
        ((float *)eax)[-1] = (float)((float)d12);
        d13 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, cow_bits2f(t10) * ((double)l_3c.a_0_4[(int32_t)((uint32_t)ecx)])) + ((double)(*((float *)eax))));
        *((float *)eax) = (float)((float)d13);
        if (((int32_t)(((uint32_t)ecx) + 1u)) < ((int32_t)((uint32_t)(((int32_t)((uint32_t)((int8_t)(((struct o_1003f8a0_0 *)self)->f_32 * 2u)))) >> 1u))))
        {
            ecx = ((uint32_t)ecx) + 1u;
            goto L_1003f9ec;
        }
        edx = (uint32_t)(((int32_t)((uint32_t)((int8_t)(((struct o_1003f8a0_0 *)self)->f_32 * 2u)))) >> 1u);
    L_1003fa46:;
        if (((int32_t)(((uint32_t)ebp) + 1u)) < ((int16_t)((struct o_1003f8a0_0 *)self)->f_34))
        {
            eax = (uintptr_t)(((float *)eax) + (9));
            ebp = ((uint32_t)ebp) + 1u;
            goto L_1003f9d9;
        }
        ecx = (uint32_t)((int16_t)((struct o_1003f8a0_0 *)self)->f_34);
    }
    if (((int16_t)((struct o_1003f8a0_0 *)self)->f_36) > 0)
    {
        eax = (uintptr_t)(&loc_50->p_10);
        edi = 0u;
    L_1003fa65:;
        *(uint32_t *)&((struct o_1003f8a0_v103 *)eax)->f_4 = 0u;
        *(uint32_t *)&((struct o_1003f8a0_v103 *)eax)->f_0 = 0u;
        *(uint32_t *)((unsigned char *)((struct o_1003f8a0_v103 *)eax) - 4) = 0u;
        if (((int8_t)(((struct o_1003f8a0_0 *)self)->f_32 * 2u)) <= 0)
        {
            ecx = (((uint32_t)ecx) & 0xffffff00u) | ((uint8_t)(((struct o_1003f8a0_0 *)self)->f_32 * 2u));
            goto L_1003faf2;
        }
        edx = 0u;
    L_1003fa78:;
        t14 = (uint32_t)(((int32_t)((*((uint32_t *)l_14[(int32_t)((uint32_t)edx)])) << 0x16u)) >> 0x16u);
        t15 = l_14[(int32_t)((uint32_t)edx)];
        arg_0x4 = t14;
        l_14[(int32_t)((uint32_t)edx)] = t15 + 4u;
        d16 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)((int32_t)((uint32_t)arg_0x4))) * ((double)l_3c.a_0_4[(int32_t)((uint32_t)edx)])) * ((double)g_1032ac88)) + ((double)(*(float *)((unsigned char *)((struct o_1003f8a0_v103 *)eax) - 4))));
        *(float *)((unsigned char *)((struct o_1003f8a0_v103 *)eax) - 4) = (float)((float)d16);
        t17 = (uint32_t)(((int32_t)((*((uint32_t *)t15)) << 0xcu)) >> 0x16u);
        arg_0x4 = t17;
        d18 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)((int32_t)((uint32_t)arg_0x4))) * ((double)l_3c.a_0_4[(int32_t)((uint32_t)edx)])) * ((double)g_1032ac88)) + ((double)((struct o_1003f8a0_v103 *)eax)->f_0));
        ((struct o_1003f8a0_v103 *)eax)->f_0 = (float)((float)d18);
        t19 = (uint32_t)(((int32_t)((*((uint32_t *)t15)) << 2u)) >> 0x16u);
        arg_0x4 = t19;
        d20 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)((int32_t)((uint32_t)arg_0x4))) * ((double)l_3c.a_0_4[(int32_t)((uint32_t)edx)])) * ((double)g_1032ac88)) + ((double)((struct o_1003f8a0_v103 *)eax)->f_4));
        ((struct o_1003f8a0_v103 *)eax)->f_4 = (float)((float)d20);
        if (((int32_t)(((uint32_t)edx) + 1u)) < ((int32_t)((uint32_t)(((int32_t)((uint32_t)((int8_t)(((struct o_1003f8a0_0 *)self)->f_32 * 2u)))) >> 1u))))
        {
            edx = ((uint32_t)edx) + 1u;
            goto L_1003fa78;
        }
        ecx = (uint32_t)(((int32_t)((uint32_t)((int8_t)(((struct o_1003f8a0_0 *)self)->f_32 * 2u)))) >> 1u);
    L_1003faf2:;
        if (((int32_t)(edi + 1u)) < ((int16_t)((struct o_1003f8a0_0 *)self)->f_36))
        {
            eax = (uintptr_t)((((struct o_1003f8a0_v103 *)eax) + (1)));
            edi = edi + 1u;
            goto L_1003fa65;
        }
    }
    *out_ebx = l_54.f_0;
    *out_esi = l_5c.f_0;
    *out_edi = l_60.f_0;
    *out_ebp = l_58.f_0;
    return loc_50;
L_1003f94b:;
    if (x0 == ((double)g_103295d8))
    {
        goto L_1003f95e;
    }
    goto L_1003f958;
    return 0;
}

#undef l_14
#undef l_28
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

/* the judge's shim includes this file and calls it with 32-bit words */
#define YmDistVumElem_fn_1003f8a0(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18) ((uint32_t)(uintptr_t)(XI_SP(a9) YmDistVumElem_fn_1003f8a0((uintptr_t)(uintptr_t)(a0), (float *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a10), (a11), (a12), (a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18))))
