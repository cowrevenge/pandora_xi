/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10044590 */
#define XI_TYPED
#include "DynVB_do_SignedUniformTimes_10044590.h"
#include "Rand_SignedUniformTimes_1006bfd0.h"
#include "Rand_UniformTimes_1006bf80.h"

uintptr_t DynVB_do_SignedUniformTimes(uint32_t pnx_entry, void *self, uint32_t arg2, uintptr_t in_eax, uint32_t in_edx, uintptr_t in_esi, uintptr_t in_fswx, struct x_menu_lnowin *machine_esi, uintptr_t arg_0x4, float arg_0xc, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_100013c0_t3 l_4;
#endif
    double d11;
    double d15;
    double d17;
    double d20;
    double d21;
    double d22;
    double d23;
    double d24;
    double d25;
    double d4;
    double d9;
    uint32_t eax;
    uint32_t edx;
    uintptr_t esi;
    uintptr_t t1;
    uint32_t t10;
    uintptr_t t12;
    uintptr_t t13;
    uint32_t t14;
    uint32_t t16;
    uintptr_t t18;
    uintptr_t t19;
    uintptr_t t2;
    uint32_t t3;
    struct o_10024020_16 *t5;
    uintptr_t t6;
    uintptr_t t7;
    uint32_t t8;
    switch (pnx_entry)
    {
        case 1:
            eax = (uint32_t)(*out_eax);
            edx = (uint32_t)(*out_edx);
            esi = (uintptr_t)machine_esi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_100445dc;
        case 2:
            eax = (uint32_t)(*out_eax);
            edx = (uint32_t)(*out_edx);
            esi = (uintptr_t)machine_esi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_10044618;
        default:
            break;
    }
    *out_ecx = (uintptr_t)self;
    *out_edx = in_edx;
    t1 = (XI_AT(-12) Rand_SignedUniformTimes(in_eax, in_fswx, xi_as_f32(0x3f800000u), pnx_st, pnx_top, pnx_fcw, out_edx));
    t2 = (*out_ecx);
    t3 = (uint32_t)(*out_edx);
    d4 = xi_fpop(pnx_st, pnx_top);
    t5 = ((struct o_10024020_16 *)arg_0x4);
    t5->f_0 = (float)((float)d4);
    *out_ecx = t2;
    *out_edx = t3;
    t6 = (XI_AT(-16) Rand_SignedUniformTimes(t1, in_fswx, xi_as_f32(0x3f800000u), pnx_st, pnx_top, pnx_fcw, out_edx));
    t7 = (*out_ecx);
    t8 = (uint32_t)(*out_edx);
    d9 = xi_fpop(pnx_st, pnx_top);
    t5->f_4 = (float)((float)d9);
    *out_edx = t8;
    (XI_AT(-20) Rand_SignedUniformTimes(t6, in_fswx, xi_as_f32(0x3f800000u), pnx_st, pnx_top, pnx_fcw, out_edx));
    t10 = (uint32_t)(*out_edx);
    d11 = xi_fpop(pnx_st, pnx_top);
    t5->f_8 = (float)((float)d11);
    *out_eax = ((struct o_10027de0_v40 *)g_1047cf7c)->f_0;
    *out_edx = t10;
    t12 = ((struct o_10027de0_v40 *)g_1047cf7c)->f_0;
    t13 = XI_CALL_AT(-4, (uintptr_t)((struct o_1003b980_v6 *)t12)->f_94, 0x12u, (uintptr_t)0u, (uintptr_t)g_1047cf7c, (uintptr_t)0u, 1u, (uintptr_t)t5);
    t14 = (uint32_t)(*out_edx);
    d15 = xi_fpop(pnx_st, pnx_top);
    if ((xi_fsw(d15, (double)g_103295d8, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x4100u) != 0u)
    {
        esi = (uintptr_t)t5;
    }
    else
    {
        eax = xi_fsw(d15, (double)g_103295d8, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x4100u;
        edx = t14;
        esi = (uintptr_t)t5;
    E_100445dc:;
        t16 = (XI_AT(-12) Rand_UniformTimes(eax, in_fswx, xi_as_f32(arg2), pnx_st, pnx_top, pnx_fcw, out_edx));
        d17 = xi_fpop(pnx_st, pnx_top);
        t18 = g_1047cf7c;
        t19 = ((struct o_10027de0_v40 *)g_1047cf7c)->f_0;
        d20 = xi_fr(pnx_fcw, d17 + ((double)arg_0xc));
        arg_0x4 = xi_as_u32((float)((float)d20));
        XI_CALL_AT(-4, (uintptr_t)((struct o_1003b980_v6 *)t19)->f_94, 0x12u, (uintptr_t)0u, (uintptr_t)t18, (uintptr_t)0u, 1u, (uintptr_t)((struct o_1001e6d0_1 *)esi));
        d21 = xi_fpop(pnx_st, pnx_top);
        d22 = xi_fr(pnx_fcw, ((double)xi_as_f32((uint32_t)arg_0x4)) / d21);
        d23 = xi_fr(pnx_fcw, d22 * ((double)((struct o_1001e6d0_1 *)esi)->f_0));
        ((struct o_1001e6d0_1 *)esi)->f_0 = (float)((float)d23);
        d24 = xi_fr(pnx_fcw, d22 * ((double)((struct o_1001e6d0_1 *)esi)->f_4));
        ((struct o_1001e6d0_1 *)esi)->f_4 = (float)((float)d24);
        d25 = xi_fr(pnx_fcw, d22 * ((double)((struct o_1001e6d0_1 *)esi)->f_8));
        ((struct o_1001e6d0_1 *)esi)->f_8 = (float)((float)d25);
    }
E_10044618:;
    *out_esi = in_esi;
    return esi;
}

#undef l_4

/* the judge's shim includes this file and calls it with 32-bit words */
#define DynVB_do_SignedUniformTimes(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17) ((uint32_t)(uintptr_t)(XI_SP(a8) DynVB_do_SignedUniformTimes(((a0) == 0x100445dcu ? 1u : (a0) == 0x10044618u ? 2u : 0u), (void *)(uintptr_t)(a1), (a2), (uintptr_t)(uintptr_t)(a3), (a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (struct x_menu_lnowin *)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a9), (a10), (a11), (a12), (a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17))))
