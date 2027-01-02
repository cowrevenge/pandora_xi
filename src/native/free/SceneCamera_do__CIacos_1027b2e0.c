/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1027b2e0 */
#define XI_TYPED
#include "SceneCamera_do__CIacos_1027b2e0.h"

uintptr_t SceneCamera_do__CIacos(uint32_t pnx_entry, struct o_1005ed30_2 *arg1, uintptr_t in_eax, uintptr_t in_edi, uintptr_t in_esi, uintptr_t in_fswx, struct o_100be760_v3108 *machine_edi, struct o_100be760_v3108 *machine_esi, uintptr_t arg_0x8, uintptr_t arg_0xc, float arg_0x10, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_edi, uintptr_t *out_esi, uint32_t in_c0)
{
    XI_ENTER
#ifdef XI_STACK
#define l_8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_100013c0_t3 l_8;
    struct o_100013c0_t3 l_4;
#endif
    double d1;
    double d10;
    double d11;
    double d12;
    double d13;
    double d14;
    double d16;
    double d17;
    double d18;
    double d19;
    double d20;
    double d21;
    double d22;
    double d4;
    double d5;
    double d6;
    double d7;
    double d8;
    double d9;
    uintptr_t eax = in_eax;
    uintptr_t edi;
    uintptr_t esi;
    uintptr_t t15;
    struct o_1027b2e0_9 *t2;
    struct o_1027b2e0_9 *t3;
    double x0;
    double x1;
    switch (pnx_entry)
    {
        case 1:
            eax = in_eax;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_1027b323;
        case 2:
            eax = in_eax;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_1027b33c;
        case 3:
            eax = in_eax;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_1027b345;
        case 4:
            eax = in_eax;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_1027b37d;
        case 5:
            eax = in_eax;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            x1 = xi_st(pnx_st, pnx_top, 0);
            x0 = xi_st(pnx_st, pnx_top, 1);
            (*pnx_top) = ((*pnx_top) + 2u) & 7u;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_1027b38b;
        case 6:
            eax = in_eax;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_1027b3c9;
        default:
            break;
    }
E_1027b2e0:;
    d1 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)((struct o_1027b2e0_9 *)arg_0x8)->f_0) * ((double)((struct o_1027b2e0_9 *)arg_0xc)->f_0)) + xi_fr(pnx_fcw, ((double)((struct o_1027b2e0_9 *)arg_0x8)->f_8) * ((double)((struct o_1027b2e0_9 *)arg_0xc)->f_8))) + xi_fr(pnx_fcw, ((double)((struct o_1027b2e0_9 *)arg_0x8)->f_4) * ((double)((struct o_1027b2e0_9 *)arg_0xc)->f_4))) + xi_fr(pnx_fcw, ((double)((struct o_1027b2e0_9 *)arg_0xc)->f_c) * ((double)((struct o_1027b2e0_9 *)arg_0x8)->f_c)));
    t2 = ((struct o_1027b2e0_9 *)arg_0x8);
    t3 = ((struct o_1027b2e0_9 *)arg_0xc);
    arg_0x8 = (float)((float)d1);
    d4 = xi_fr(pnx_fcw, d1 + g_1032a100);
    if ((xi_fsw(d4, g_10340b28, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x4100u) != 0u)
    {
        esi = (uintptr_t)t2;
        goto L_1027b3c9;
    }
    eax = xi_fsw(d4, g_10340b28, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x4100u;
    esi = (uintptr_t)t2;
    edi = (uintptr_t)t3;
E_1027b323:;
    d5 = xi_fr(pnx_fcw, g_1032a100 - ((double)arg_0x8));
    if ((xi_fsw(d5, g_10340b28, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x4100u) != 0u)
    {
    E_1027b37d:;
        x1 = (double)arg_0x10;
        x0 = xi_fr(pnx_fcw, ((double)g_1032961c) - ((double)arg_0x10));
    }
    else
    {
        eax = xi_fsw(d5, g_10340b28, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x4100u;
    E_1027b33c:;
        d6 = (double)arg_0x8;
        xi_fpush(pnx_st, pnx_top, d6);
        XI_CALL_AT(0, (uintptr_t)c_10313820, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)in_edi, (uintptr_t)in_esi);
        d7 = xi_fpop(pnx_st, pnx_top);
        x0 = d7;
    E_1027b345:;
        arg_0x8 = (float)((float)x0);
        d8 = xi_fr(pnx_fcw, ((double)g_1032961c) / xi_fr(pnx_fcw, sin(x0)));
        arg_0xc = (float)((float)d8);
        x1 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, sin(xi_fr(pnx_fcw, ((double)((uint32_t)arg_0x8)) * ((double)arg_0x10)))) * ((double)((uint32_t)arg_0xc)));
        x0 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, sin(xi_fr(pnx_fcw, xi_fr(pnx_fcw, g_1032a100 - ((double)arg_0x10)) * ((double)((uint32_t)arg_0x8))))) * ((double)((uint32_t)arg_0xc)));
    }
E_1027b38b:;
    d9 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, x0 * ((double)((struct o_1005ed30_2 *)esi)->f_0)) + xi_fr(pnx_fcw, x1 * ((double)((struct o_1005ed30_2 *)edi)->f_0)));
    arg1->f_0 = (float)((float)d9);
    d10 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, x0 * ((double)((struct o_1005ed30_2 *)esi)->f_4)) + xi_fr(pnx_fcw, x1 * ((double)((struct o_1005ed30_2 *)edi)->f_4)));
    arg1->f_4 = (float)((float)d10);
    d11 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, x0 * ((double)((struct o_1005ed30_2 *)esi)->f_8)) + xi_fr(pnx_fcw, x1 * ((double)((struct o_1005ed30_2 *)edi)->f_8)));
    arg1->f_8 = (float)((float)d11);
    d12 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, x1 * ((double)((struct o_1005ed30_2 *)edi)->f_c)) + xi_fr(pnx_fcw, x0 * ((double)((struct o_1005ed30_2 *)esi)->f_c)));
    arg1->f_c = (float)((float)d12);
    *out_esi = in_esi;
    *out_edi = in_edi;
    return eax;
L_1027b3c9:;
E_1027b3c9:;
    d13 = (double)((struct o_1005ed30_2 *)esi)->f_4;
    arg1->f_0 = (float)((float)(-d13));
    *(uint32_t *)&arg1->f_4 = *(uint32_t *)&((struct o_1005ed30_2 *)esi)->f_0;
    d14 = (double)((struct o_1005ed30_2 *)esi)->f_c;
    arg1->f_8 = (float)((float)(-d14));
    t15 = *(uint32_t *)&((struct o_1005ed30_2 *)esi)->f_8;
    d16 = xi_fr(pnx_fcw, g_1032ab90 - ((double)arg_0x10));
    *(uint32_t *)&arg1->f_c = (uint32_t)t15;
    d17 = xi_fr(pnx_fcw, sin(xi_fr(pnx_fcw, ((double)arg_0x10) * ((double)g_1032df98))));
    d18 = xi_fr(pnx_fcw, sin(xi_fr(pnx_fcw, d16 * g_10340b38)));
    d19 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, d17 * ((double)arg1->f_0)) + xi_fr(pnx_fcw, d18 * ((double)((struct o_1005ed30_2 *)esi)->f_0)));
    arg1->f_0 = (float)((float)d19);
    d20 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, d18 * ((double)((struct o_1005ed30_2 *)esi)->f_4)) + xi_fr(pnx_fcw, d17 * ((double)arg1->f_4)));
    arg1->f_4 = (float)((float)d20);
    d21 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, d17 * ((double)arg1->f_8)) + xi_fr(pnx_fcw, d18 * ((double)((struct o_1005ed30_2 *)esi)->f_8)));
    arg1->f_8 = (float)((float)d21);
    d22 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, d17 * ((double)arg1->f_c)) + xi_fr(pnx_fcw, d18 * ((double)((struct o_1005ed30_2 *)esi)->f_c)));
    arg1->f_c = (float)((float)d22);
    *out_esi = in_esi;
    *out_edi = in_edi;
    return eax;
}

#undef l_4
#undef l_8

/* the judge's shim includes this file and calls it with 32-bit words */
#define SceneCamera_do__CIacos(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17) ((uint32_t)(uintptr_t)(XI_SP(a8) SceneCamera_do__CIacos(((a0) == 0x1027b323u ? 1u : (a0) == 0x1027b33cu ? 2u : (a0) == 0x1027b345u ? 3u : (a0) == 0x1027b37du ? 4u : (a0) == 0x1027b38bu ? 5u : (a0) == 0x1027b3c9u ? 6u : 0u), (struct o_1005ed30_2 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (struct o_100be760_v3108 *)(uintptr_t)(a6), (struct o_100be760_v3108 *)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a9), (uintptr_t)(uintptr_t)(a10), (a11), (a12), (a13), (a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (a17))))
