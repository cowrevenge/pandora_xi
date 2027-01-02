/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10295a40 */
#define XI_TYPED
#include "sqmoKeyChannelGetValue_10295a40.h"

/* not converted yet: sq_debug_printf */
#ifdef XI_JUDGE32
#include "sq_debug_printf_102858b0.h"
#ifdef XI_STACK
#define sq_debug_printf(sp, a0, a2, a3, a4, ...) ((uintptr_t)(uint32_t)(sq_debug_printf)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)xi_up(xi_my + (sp), (uint32_t[]){__VA_ARGS__}, sizeof((uint32_t[]){__VA_ARGS__}) / 4), (uint32_t *)(uintptr_t)(a2), (uint32_t *)(uintptr_t)(a3), (uint32_t *)(uintptr_t)(a4)))
#else
#define sq_debug_printf(sp, a0, a2, a3, a4, ...) ((uintptr_t)(uint32_t)(sq_debug_printf)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)((uint32_t[0x2000]){[0x1f01] = __VA_ARGS__} + 0x1f00), (uint32_t *)(uintptr_t)(a2), (uint32_t *)(uintptr_t)(a3), (uint32_t *)(uintptr_t)(a4)))
#endif
#else
extern uintptr_t sq_debug_printf(uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, ...);
#define sq_debug_printf(sp, ...) (sq_debug_printf)(__VA_ARGS__)
#endif
uintptr_t sqmoKeyChannelGetValue(uint32_t pnx_entry, uint32_t in_df, uint32_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uintptr_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_fswx, uint32_t machine_ebp, struct o_10295a40_10 *machine_ebx, uint32_t machine_edi, uintptr_t machine_esi, uintptr_t arg_0x4, float arg_0x8, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_1c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-24)))
#define l_10 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10005a40_v6732 l_1c;
    struct o_100013c0_t3 l_18;
    struct o_10005a40_v6732 l_10;
    struct o_100013c0_t3 l_c;
    struct o_100013c0_t3 l_8;
    struct o_100013c0_t3 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    double d10;
    double d11;
    double d2;
    double d3;
    double d4;
    double d5;
    double d6;
    double d7;
    double d8;
    double d9;
    uintptr_t eax;
    uint32_t ebp;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    struct o_100c63d0_v5265 *t1;
    uint32_t t12;
    uintptr_t t13;
    uint32_t t14;
    uintptr_t t15;
    uintptr_t t16;
    switch (pnx_entry)
    {
        case 1:
            in_eax = (uint32_t)(*out_eax);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            in_ebp = machine_ebp;
            esi = machine_esi;
            in_edi = machine_edi;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_10295a51;
        case 2:
            in_eax = (uint32_t)(*out_eax);
            ecx = (uintptr_t)((struct o_10003640_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            in_ebp = machine_ebp;
            esi = machine_esi;
            in_edi = machine_edi;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_10295a5c;
        case 3:
            eax = (uint32_t)(*out_eax);
            ecx = (uintptr_t)((struct o_10003640_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_c.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_8.f_0;
            goto E_10295a7e;
        case 4:
            eax = (uint32_t)(*out_eax);
            ecx = (uintptr_t)((struct o_10003640_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_c.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_8.f_0;
            goto E_10295a80;
        case 5:
            eax = (uint32_t)(*out_eax);
            ecx = (uintptr_t)((struct o_10003640_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_c.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_8.f_0;
            goto E_10295a90;
        case 6:
            eax = (uint32_t)(*out_eax);
            ecx = (uintptr_t)((struct o_10003640_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_c.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_8.f_0;
            goto E_10295a98;
        case 7:
            eax = (uint32_t)(*out_eax);
            ecx = (uintptr_t)((struct o_10003640_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_c.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_8.f_0;
            goto E_10295aa9;
        case 8:
            eax = (uint32_t)(*out_eax);
            ecx = (uintptr_t)((struct o_10003640_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_c.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_8.f_0;
            goto E_10295aae;
        case 9:
            eax = (uint32_t)(*out_eax);
            ecx = (uintptr_t)((struct o_10003640_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_c.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_8.f_0;
            goto E_10295ac1;
        case 10:
            eax = (uint32_t)(*out_eax);
            ecx = (uintptr_t)((struct o_10003640_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_c.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_8.f_0;
            goto E_10295ad5;
        case 11:
            eax = (uint32_t)(*out_eax);
            ecx = (uintptr_t)((struct o_10003640_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_c.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_8.f_0;
            goto E_10295ae0;
        case 12:
            eax = (uint32_t)(*out_eax);
            ecx = (uintptr_t)((struct o_10003640_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_c.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_8.f_0;
            goto E_10295af9;
        case 13:
            eax = (uint32_t)(*out_eax);
            ecx = (uintptr_t)((struct o_10003640_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_c.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_8.f_0;
            goto E_10295b25;
        case 14:
            in_eax = (uint32_t)(*out_eax);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            in_ebp = machine_ebp;
            esi = machine_esi;
            in_edi = machine_edi;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_10295b2d;
        case 15:
            eax = (uint32_t)(*out_eax);
            ecx = (uintptr_t)((struct o_10003640_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            in_ebp = machine_ebp;
            esi = machine_esi;
            in_edi = machine_edi;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_10295b41;
        case 16:
            eax = (uint32_t)(*out_eax);
            ecx = (uintptr_t)((struct o_10003640_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            in_ebp = machine_ebp;
            esi = machine_esi;
            in_edi = machine_edi;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_10295b53;
        default:
            break;
    }
    if (((int32_t)((struct o_10295a40_14 *)arg_0x4)->f_28) <= 0)
    {
        edx = in_edx;
        ebx = (uintptr_t)((struct o_10295a40_14 *)arg_0x4);
        goto L_10295b2d;
    }
    ebx = (uintptr_t)((struct o_10295a40_14 *)arg_0x4);
    esi = ((struct o_10295a40_14 *)arg_0x4)->f_28;
E_10295a51:;
    if (((int32_t)((struct o_101bae30_0 *)ebx)->f_1c) <= 0)
    {
        edx = ((struct o_101bae30_0 *)ebx)->f_1c;
        goto L_10295b2d;
    }
    edx = ((struct o_101bae30_0 *)ebx)->f_1c;
E_10295a5c:;
    t1 = ((struct o_10295a40_v116 *)ebx)->f_2c;
    d2 = xi_fr(pnx_fcw, ((double)arg_0x8) * ((double)((struct o_10295a40_v116 *)ebx)->f_20));
    arg_0x4 = xi_as_u32((float)((float)d2));
    d3 = (double)xi_as_f32((uint32_t)arg_0x4);
    if (!(d3 <= ((double)t1->f_0)))
    {
        eax = (in_eax & 0xffff0000u) | ((uint16_t)xi_fsw(d3, (double)t1->f_0, (*pnx_top), 0u, in_fswx));
        ecx = (uintptr_t)t1;
        goto L_10295a98;
    }
E_10295a7e:;
    edi = 0u;
L_10295a80:;
E_10295a80:;
    t12 = (uint32_t)edi;
    esi = (((uint32_t)edx * t12) * 4u) + (uint32_t)((struct o_10295a40_v127 *)ebx)->f_30;
    edi = (uintptr_t)((struct o_10295a40_v127 *)ebx)->f_34;
    ecx = edx;
    while (ecx)
    {
        ((struct o_100013c0_t3 *)edi)->f_0 = ((struct o_100013c0_t3 *)esi)->f_0;
        esi = (uint32_t)esi + (in_df ? (-4) : 4u);
        edi = (uint32_t)edi + (in_df ? (-4) : 4u);
        ecx--;
    }
    edx = (uint32_t)edx * t12;
L_10295a90:;
E_10295a90:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    *out_edx = (uint32_t)edx;
    return ((struct o_10295a40_v145 *)ebx)->f_34;
L_10295a98:;
E_10295a98:;
    d4 = (double)xi_as_f32((uint32_t)arg_0x4);
    d5 = (double)(*(float *)((unsigned char *)((struct o_10295a40_v147 *)ecx) - 4 + ((int32_t)((uint32_t)esi)) * 4));
    if ((xi_fsw(d4, d5, (*pnx_top), 0u, in_fswx) & 0x100u) != 0u)
    {
        eax = xi_fsw(d4, d5, (*pnx_top), 0u, in_fswx) & 0x100u;
        goto L_10295aae;
    }
E_10295aa9:;
    edi = (uint32_t)esi - 1u;
    goto L_10295a80;
L_10295aae:;
E_10295aae:;
    d6 = (double)xi_as_f32((uint32_t)arg_0x4);
    d7 = (double)((struct o_10295a40_v153 *)ecx)->f_4;
    if ((xi_fsw(d6, d7, (*pnx_top), 0u, in_fswx) & 0x4100u) != 0u)
    {
        ebp = 1u;
        goto L_10295ad5;
    }
    eax = xi_fsw(d6, d7, (*pnx_top), 0u, in_fswx) & 0x4100u;
    ebp = 1u;
    esi = (uintptr_t)(&((struct o_10295a40_v153 *)ecx)->f_4);
L_10295ac1:;
E_10295ac1:;
    d8 = (double)xi_as_f32((uint32_t)arg_0x4);
    d9 = (double)((struct o_10293900_v3 *)esi)[1].f_0;
    if ((xi_fsw(d8, d9, (*pnx_top), 0u, in_fswx) & 0x4100u) == 0u)
    {
        eax = xi_fsw(d8, d9, (*pnx_top), 0u, in_fswx) & 0x4100u;
        ebp = ebp + 1u;
        esi = (uintptr_t)((((struct o_10293900_v3 *)esi) + (1)));
        goto L_10295ac1;
    }
    ebp = ebp + 1u;
L_10295ad5:;
E_10295ad5:;
    if (((struct o_10295a40_v164 *)ebx)->f_24 != 1u)
    {
        edi = ebp - 1u;
        goto L_10295a80;
    }
    edi = ebp - 1u;
E_10295ae0:;
    d10 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)xi_as_f32((uint32_t)arg_0x4)) - ((double)((float *)ecx)[(int32_t)((uint32_t)edi)])) / xi_fr(pnx_fcw, ((double)((float *)ecx)[(int32_t)ebp]) - ((double)((float *)ecx)[(int32_t)((uint32_t)edi)])));
    arg_0x4 = xi_as_u32((float)((float)d10));
    if (((int32_t)edx) <= 0)
    {
        goto L_10295a90;
    }
    eax = 0u;
L_10295af9:;
E_10295af9:;
    d11 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)(*(float *)&((struct o_10295a40_v178 *)ebx)->f_30[(int32_t)((((uint32_t)eax) * 4u) + (((uint32_t)edx * ebp) * 4u))])) - ((double)(*(float *)&((struct o_10295a40_v178 *)ebx)->f_30[(int32_t)((((uint32_t)eax) * 4u) + (((uint32_t)edx * ((uint32_t)edi)) * 4u))]))) * ((double)xi_as_f32((uint32_t)arg_0x4))) + ((double)(*(float *)&((struct o_10295a40_v178 *)ebx)->f_30[(int32_t)((((uint32_t)eax) * 4u) + (((uint32_t)edx * ((uint32_t)edi)) * 4u))])));
    ((struct o_10295a40_v178 *)ebx)->f_34[(int32_t)((uint32_t)eax)] = (float)((float)d11);
    if (((int32_t)(((uint32_t)eax) + 1u)) < ((int32_t)((struct o_10295a40_v178 *)ebx)->f_1c))
    {
        eax = ((uint32_t)eax) + 1u;
        edx = ((struct o_10295a40_v178 *)ebx)->f_1c;
        goto L_10295af9;
    }
    edx = ((struct o_10295a40_v178 *)ebx)->f_1c;
E_10295b25:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    *out_edx = (uint32_t)edx;
    return ((struct o_10295a40_v145 *)ebx)->f_34;
L_10295b2d:;
E_10295b2d:;
    *out_ebx = ebx;
    *out_eax = in_eax;
    {
        l_10.f_0 = (uintptr_t)(&g_103bb964);
        l_c.f_0 = 0xe2u;
        t13 = sq_debug_printf(-24, (uintptr_t)(&g_103b379c), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103b379c));
    }
    eax = t13;
E_10295b41:;
    t14 = (uint32_t)((struct o_10295a40_v207 *)ebx)->f_1c;
    t15 = ((struct o_10295a40_v207 *)ebx)->f_28;
    *out_ebx = (uintptr_t)((struct o_10295a40_v207 *)ebx);
    *out_edx = t15;
    {
        l_1c.f_0 = t15;
        l_18.f_0 = t14;
        sq_debug_printf(-36, (uintptr_t)(&g_103bba00), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103bba00));
    }
    t16 = (*out_edx);
    edx = t16;
E_10295b53:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = (uint32_t)in_edi;
    *out_ebp = in_ebp;
    *out_edx = edx;
    return 0u;
}

#undef sq_debug_printf
#undef l_10
#undef l_18
#undef l_1c
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define sqmoKeyChannelGetValue(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21, a22, a23, a24, a25) ((uint32_t)(uintptr_t)(XI_SP(a13) sqmoKeyChannelGetValue(((a0) == 0x10295a51u ? 1u : (a0) == 0x10295a5cu ? 2u : (a0) == 0x10295a7eu ? 3u : (a0) == 0x10295a80u ? 4u : (a0) == 0x10295a90u ? 5u : (a0) == 0x10295a98u ? 6u : (a0) == 0x10295aa9u ? 7u : (a0) == 0x10295aaeu ? 8u : (a0) == 0x10295ac1u ? 9u : (a0) == 0x10295ad5u ? 10u : (a0) == 0x10295ae0u ? 11u : (a0) == 0x10295af9u ? 12u : (a0) == 0x10295b25u ? 13u : (a0) == 0x10295b2du ? 14u : (a0) == 0x10295b41u ? 15u : (a0) == 0x10295b53u ? 16u : 0u), (a1), (a2), (a3), (a4), (uintptr_t)(uintptr_t)(a5), (a6), (a7), (a8), (a9), (struct o_10295a40_10 *)(uintptr_t)(a10), (a11), (uintptr_t)(uintptr_t)(a12), (uintptr_t)(uintptr_t)(a14), (a15), (a16), (a17), (a18), (uintptr_t *)(uintptr_t)(a19), (uintptr_t *)(uintptr_t)(a20), (uintptr_t *)(uintptr_t)(a21), (uintptr_t *)(uintptr_t)(a22), (uintptr_t *)(uintptr_t)(a23), (uintptr_t *)(uintptr_t)(a24), (uintptr_t *)(uintptr_t)(a25))))
