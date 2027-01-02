/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1011a250 */
#define XI_TYPED
#include "CTkMenuCtrlData_GetWindowLocateCompen_1011a250.h"
#include "CTkMenuMng_CTkMenuMng_GetWinCoefficient_101601d0.h"
#include "KaWindow_Draw_10234ab0.h"

/* not converted yet: free_ftol_10311c6c */
#ifdef XI_JUDGE32
#include "free_ftol_10311c6c_10311c6c.h"
#define free_ftol_10311c6c(a0, a1, a2, a3) ((uintptr_t)(uint32_t)(free_ftol_10311c6c)((a0), (a1), (a2), (uint32_t *)(uintptr_t)(a3)))
#else
extern uintptr_t free_ftol_10311c6c(double *, unsigned *, uint32_t, uintptr_t *);
#endif
uintptr_t CTkMenuCtrlData_GetWindowLocateCompen(uint32_t pnx_entry, struct o_1011a250_1 *self, struct o_101177d0_v1218 *arg1, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_esi, uintptr_t in_fswx, uintptr_t machine_ebx, uintptr_t machine_edi, uintptr_t machine_esi, uintptr_t arg_0x8, uintptr_t arg_0xc, uintptr_t arg_0x10, uintptr_t arg_0x14, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_34 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-52)))
#define l_30 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-48)))
#define l_2c (*(float *)(uintptr_t)(xi_my + (-44)))
#define l_28 (*(float *)(uintptr_t)(xi_my + (-40)))
#define l_24 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(float *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10005a40_v6732 l_34;
    struct o_10005a40_v6732 l_30;
    float l_2c;
    float l_28;
    struct o_10005a40_v6732 l_24;
    struct o_10005a40_v6146 l_20;
    struct o_10005a40_v6732 l_1c;
    struct o_10005a40_v6732 l_18;
    struct o_10005a40_v6732 l_14;
    struct o_10005a40_v6732 l_10;
    struct o_10005a40_v6732 l_c;
    struct o_10005a40_v6653 l_8;
    float l_4;
#endif
    uintptr_t pnx_callee_ebx = 0u;
    double d10;
    double d16;
    double d17;
    double d19;
    double d21;
    double d4;
    double d5;
    double d9;
    uintptr_t eax;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t loc_20;
    uintptr_t loc_24;
    uintptr_t loc_28;
    uintptr_t loc_2c;
    uintptr_t t1;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uintptr_t t15;
    uintptr_t t18;
    uint32_t t2;
    uintptr_t t20;
    uintptr_t t22;
    uintptr_t t23;
    uintptr_t t24;
    uintptr_t t25;
    uintptr_t t26;
    uintptr_t t27;
    uintptr_t t28;
    uintptr_t t29;
    uint32_t t3;
    uint32_t t6;
    uint32_t t7;
    uintptr_t t8;
    double x0;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            self = ((struct o_1011a250_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            edi = machine_edi;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_1011a289;
        case 2:
            eax = (*out_eax);
            self = ((struct o_1011a250_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            edi = machine_edi;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_1011a291;
        case 3:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_1011a250_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            edi = machine_edi;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_1011a2b7;
        case 4:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_1011a250_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            edi = machine_edi;
            loc_20 = l_20.f_0;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_1011a2cb;
        case 5:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_1011a250_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            edi = machine_edi;
            loc_24 = l_24.f_0;
            loc_20 = l_20.f_0;
            goto E_1011a305;
        case 6:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_1011a250_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_24 = l_24.f_0;
            loc_20 = l_20.f_0;
            goto E_1011a30d;
        case 7:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_1011a250_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_1011a338;
        case 8:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_1011a250_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_1011a33f;
        case 9:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_1011a250_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_1011a344;
        case 10:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_1011a250_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1011a36b;
        case 11:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_1011a250_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1011a37a;
        case 12:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_1011a250_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_2c = *(uint32_t *)&l_2c;
            loc_28 = *(uint32_t *)&l_28;
            loc_24 = l_24.f_0;
            loc_20 = l_20.f_0;
            goto E_1011a387;
        case 13:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_1011a250_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1011a390;
        case 14:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_1011a250_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1011a3a2;
        default:
            break;
    }
    t1 = (uint32_t)((int16_t)((uint16_t)arg_0x10));
    *(uint32_t *)&l_4 = (uint32_t)t1;
    t2 = (uint32_t)t1 - ((uint32_t)((int16_t)((uint16_t)arg_0x14)));
    t3 = (uint16_t)arg_0x14;
    arg_0x10 = t2;
    l_c.f_0 = in_ebx;
    l_10.f_0 = in_ebp;
    l_14.f_0 = in_esi;
    l_18.f_0 = in_edi;
    d4 = xi_fr(pnx_fcw, ((double)((int32_t)((uint32_t)arg_0x10))) / ((double)((int32_t)t1)));
    arg_0x10 = xi_as_u32((float)((float)d4));
    if (!(d4 < ((double)g_103295d8)))
    {
        eax = (t2 & 0xffff0000u) | ((uint16_t)xi_fsw(d4, (double)g_103295d8, (*pnx_top), 0u, (uint32_t)in_fswx));
        edx = (uint32_t)((int16_t)t3);
    }
    else
    {
        eax = (t2 & 0xffff0000u) | ((uint16_t)xi_fsw(d4, (double)g_103295d8, (*pnx_top), 0u, (uint32_t)in_fswx));
        edx = (uint32_t)((int16_t)t3);
    E_1011a289:;
        arg_0x10 = 0u;
    }
E_1011a291:;
    d5 = (double)xi_as_f32((uint32_t)arg_0x10);
    *(uint32_t *)&l_8.f_0 = 0x3f800000u;
    t6 = self->f_99;
    arg_0x14 = xi_as_u32((float)((float)xi_fr(pnx_fcw, d5 * d5)));
    *(uint32_t *)&l_4 = 0x3f800000u;
    if (((uint8_t)t6) == 0u)
    {
        eax = ((uint32_t)eax & 0xffffff00u) | t6;
    }
    else
    {
    E_1011a2b7:;
        l_1c.f_0 = (uintptr_t)(&l_4);
        l_20.f_0 = (uintptr_t)(&l_8);
        *out_eax = (uintptr_t)(&l_4);
        *out_edx = edx;
        t7 = (uint32_t)CTkMenuMng_CTkMenuMng_GetWinCoefficient((struct o_101601d0_0 *)(&g_10621838), (uintptr_t)(&l_4), (uintptr_t)(&l_8), pnx_st, pnx_top, pnx_fcw, out_edx);
        t8 = (*out_edx);
        eax = t7;
        edx = t8;
    }
E_1011a2cb:;
    d9 = xi_fr(pnx_fcw, cow_bits2f(0x3f800000u) * ((double)xi_as_f32((uint32_t)arg_0x14)));
    l_1c.f_0 = 0u;
    l_20.f_0 = 0u;
    l_24.f_0 = 0x80808080u;
    l_28 = (float)((float)((double)((float)d9)));
    d10 = xi_fr(pnx_fcw, cow_bits2f(0x3f800000u) * ((double)xi_as_f32((uint32_t)arg_0x14)));
    l_2c = (float)((float)((double)((float)d10)));
    t11 = (uint32_t)((int16_t)((uint16_t)arg_0xc));
    l_30.f_0 = t11;
    t12 = (uint32_t)((int16_t)((uint16_t)arg_0x8));
    l_34.f_0 = t12;
    *out_eax = eax;
    *out_edx = edx;
    t13 = (XI_AT(-56) KaWindow_Draw((struct o_10234ab0_0 *)arg1, cow_f2bits((double)((float)d9)), 0x80808080u, 0u, t11, cow_f2bits((double)((float)d10)), (*out_ebx), (*out_edx), t12, xi_as_f32(cow_f2bits((double)((float)d10))), xi_as_f32(cow_f2bits((double)((float)d9))), 0u, pnx_st, pnx_top, pnx_fcw, &pnx_callee_ebx, out_ecx, out_edx));
    t14 = (*out_ecx);
    t15 = (*out_edx);
    eax = t13;
    ecx = t14;
    edx = t15;
    ebx = t12;
    edi = t11;
E_1011a305:;
    arg_0x14 = 1u;
    esi = 0x80808080u;
L_1011a30d:;
E_1011a30d:;
    d16 = xi_fr(pnx_fcw, ((double)g_1032d3dc) - xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)g_1032d444) * xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)((int32_t)arg_0x14)) * ((double)xi_as_f32((uint32_t)arg_0x10))) * ((double)g_10329a30)) + ((double)xi_as_f32((uint32_t)arg_0x10)))) * ((double)g_1032ae60)));
    d17 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)((int32_t)arg_0x14)) * ((double)xi_as_f32((uint32_t)arg_0x10))) * ((double)g_10329a30)) + ((double)xi_as_f32((uint32_t)arg_0x10)));
    xi_fpush(pnx_st, pnx_top, d16);
    t18 = free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, out_edx);
    eax = t18;
    x0 = d17;
E_1011a338:;
    if ((uint32_t)eax > 0x80u)
    {
    E_1011a33f:;
        eax = 0x80u;
    }
E_1011a344:;
    d19 = xi_fr(pnx_fcw, ((double)l_8.f_0) * x0);
    l_1c.f_0 = 0u;
    t20 = arg_0x14;
    arg_0x8 = xi_as_u32((float)((float)d19));
    d21 = xi_fr(pnx_fcw, x0 * ((double)l_4));
    arg_0xc = xi_as_u32((float)((float)d21));
    if (t20 == 0)
    {
        esi = ((uint32_t)esi & 0xffffffu) | ((uint32_t)eax << 0x18u);
        eax = t20;
    E_1011a37a:;
        l_20.f_0 = 0u;
        l_24.f_0 = esi;
        t24 = arg_0xc;
        *(uint32_t *)&l_28 = (uint32_t)t24;
        t25 = arg_0x8;
        *(uint32_t *)&l_2c = (uint32_t)t25;
        edx = t25;
        loc_20 = 0u;
        loc_24 = esi;
        loc_28 = t24;
        loc_2c = t25;
    }
    else
    {
        esi = ((uint32_t)esi & 0xffffffu) | ((uint32_t)eax << 0x18u);
    E_1011a36b:;
        l_20.f_0 = 0x44u;
        l_24.f_0 = esi;
        t22 = arg_0xc;
        *(uint32_t *)&l_28 = (uint32_t)t22;
        t23 = arg_0x8;
        *(uint32_t *)&l_2c = (uint32_t)t23;
        eax = t23;
        edx = t22;
        loc_20 = 0x44u;
        loc_24 = esi;
        loc_28 = t22;
        loc_2c = t23;
    }
E_1011a387:;
    l_30.f_0 = edi;
    l_34.f_0 = ebx;
    *out_edx = edx;
    (XI_AT(-56) KaWindow_Draw((struct o_10234ab0_0 *)arg1, loc_28, loc_24, loc_20, edi, loc_2c, (*out_ebx), (*out_edx), ebx, xi_as_f32((uint32_t)loc_2c), xi_as_f32((uint32_t)loc_28), 0u, pnx_st, pnx_top, pnx_fcw, &pnx_callee_ebx, out_ecx, out_edx));
    t26 = (*out_ecx);
    t27 = (*out_edx);
    ecx = t26;
    edx = t27;
E_1011a390:;
    t28 = (uint32_t)arg_0x14 + 1u;
    t29 = arg_0x14;
    arg_0x14 = t28;
    if (((int32_t)((uint32_t)t29 + 1u)) < 2)
    {
        eax = t28;
        goto L_1011a30d;
    }
    eax = t28;
E_1011a3a2:;
    *out_ebx = l_c.f_0;
    *out_esi = l_14.f_0;
    *out_edi = l_18.f_0;
    *out_ebp = l_10.f_0;
    return eax;
}

#undef free_ftol_10311c6c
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
#define CTkMenuCtrlData_GetWindowLocateCompen(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21, a22, a23, a24, a25) ((uint32_t)(uintptr_t)(XI_SP(a11) CTkMenuCtrlData_GetWindowLocateCompen(((a0) == 0x1011a289u ? 1u : (a0) == 0x1011a291u ? 2u : (a0) == 0x1011a2b7u ? 3u : (a0) == 0x1011a2cbu ? 4u : (a0) == 0x1011a305u ? 5u : (a0) == 0x1011a30du ? 6u : (a0) == 0x1011a338u ? 7u : (a0) == 0x1011a33fu ? 8u : (a0) == 0x1011a344u ? 9u : (a0) == 0x1011a36bu ? 10u : (a0) == 0x1011a37au ? 11u : (a0) == 0x1011a387u ? 12u : (a0) == 0x1011a390u ? 13u : (a0) == 0x1011a3a2u ? 14u : 0u), (struct o_1011a250_1 *)(uintptr_t)(a1), (struct o_101177d0_v1218 *)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a9), (uintptr_t)(uintptr_t)(a10), (uintptr_t)(uintptr_t)(a12), (uintptr_t)(uintptr_t)(a13), (uintptr_t)(uintptr_t)(a14), (uintptr_t)(uintptr_t)(a15), (a16), (a17), (a18), (uintptr_t *)(uintptr_t)(a19), (uintptr_t *)(uintptr_t)(a20), (uintptr_t *)(uintptr_t)(a21), (uintptr_t *)(uintptr_t)(a22), (uintptr_t *)(uintptr_t)(a23), (uintptr_t *)(uintptr_t)(a24), (uintptr_t *)(uintptr_t)(a25))))
