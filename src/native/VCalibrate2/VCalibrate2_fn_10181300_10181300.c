/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10181300 */
#define XI_TYPED
#include "VCalibrate2_fn_10181300_10181300.h"
#include "VCalibrate2_fn_10181210_10181210.h"

uintptr_t VCalibrate2_fn_10181300(struct o_10181300_0 *self, float *arg4, uintptr_t arg1, uintptr_t arg3, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, float arg_0x8, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_20 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(float *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(float *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10005a40_v6732 l_20;
    float l_1c;
    struct o_10005a40_v6732 l_18;
    float l_14;
    struct o_10005a40_v6732 l_10;
    struct o_10005a40_v6732 l_c;
    struct o_10005a40_v6732 l_8;
    struct o_10005a40_v6732 l_4;
#endif
    uintptr_t reg_ebp = 0u;
    uintptr_t reg_ebx = in_ebx;
    uintptr_t reg_edi = in_edi;
    uintptr_t reg_esi = in_esi;
    double d1;
    double d2;
    double d3;
    double d7;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uint32_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uint32_t t8;
    l_4.f_0 = in_ebx;
    l_8.f_0 = in_esi;
    l_c.f_0 = in_edi;
    d1 = (double)arg_0x8;
    *arg4 = (float)((float)d1);
    l_10.f_0 = (uintptr_t)arg4;
    *(uint32_t *)&l_14 = (uint32_t)(uintptr_t)self;
    d2 = (double)((float)xi_fr(pnx_fcw, ((double)g_1037731c) + ((double)self->f_170)));
    l_14 = (float)((float)d2);
    l_18.f_0 = arg3;
    *(uint32_t *)&l_1c = (uint32_t)(uintptr_t)self;
    d3 = (double)((float)xi_fr(pnx_fcw, ((double)arg_0x8) - ((double)self->f_170)));
    l_1c = (float)((float)d3);
    l_20.f_0 = arg1;
    *out_eax = arg1;
    *out_edx = in_edx;
    t4 = (uint32_t)(XI_AT(-36) VCalibrate2_fn_10181210((struct o_10181210_0 *)self, (uintptr_t)arg4, arg1, cow_f2bits(d3), arg3, reg_ebp, reg_ebx, reg_edi, (*out_edx), reg_esi, 0u, xi_as_f32(cow_f2bits(d3)), xi_as_f32(cow_f2bits(d2)), pnx_st, pnx_top, pnx_fcw));
    t5 = (*out_ecx);
    t6 = (*out_edx);
    if (((uint8_t)t4) != 0u)
    {
        eax = t4;
    }
    else
    {
        eax = t4;
        ecx = t5;
        edx = t6;
        l_10.f_0 = (uintptr_t)arg4;
        *(uint32_t *)&l_14 = 0xc1700000u;
        l_18.f_0 = arg3;
        *(uint32_t *)&l_1c = (uint32_t)ecx;
        d7 = (double)((float)xi_fr(pnx_fcw, ((double)arg_0x8) + ((double)self->f_170)));
        l_1c = (float)((float)d7);
        l_20.f_0 = arg1;
        *out_eax = (uint32_t)eax;
        t8 = (uint32_t)(XI_AT(-36) VCalibrate2_fn_10181210((struct o_10181210_0 *)self, (uintptr_t)arg4, arg1, cow_f2bits(d7), arg3, reg_ebp, reg_ebx, reg_edi, (*out_edx), reg_esi, 0u, xi_as_f32(cow_f2bits(d7)), xi_as_f32(0xc1700000u), pnx_st, pnx_top, pnx_fcw));
        eax = t8;
    }
    return eax;
}

#undef l_10
#undef l_14
#undef l_18
#undef l_1c
#undef l_20
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define VCalibrate2_fn_10181300(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15) ((uint32_t)(uintptr_t)(XI_SP(a8) VCalibrate2_fn_10181300((struct o_10181300_0 *)(uintptr_t)(a0), (float *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (a9), (a10), (a11), (a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15))))
