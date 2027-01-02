/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1006a300 */
#define XI_TYPED
#include "Camera_do_GetRenderTargetTop_1006a300.h"
#include "CAcc_fn_10009e00_10009e00.h"
#include "KO_MapLocation_fn_1000bd50_1000bd50.h"

uintptr_t Camera_do_GetRenderTargetTop(uint32_t pnx_entry, struct o_1006a150_1 *self, uint32_t in_df, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_fswx, uint32_t machine_edi, struct o_1006a150_1 *machine_esi, float arg_0x4, float arg_0x8, float arg_0xc, uintptr_t arg_0x10, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_50 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-80)))
#define l_4c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-76)))
#define l_48 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-72)))
#define l_44 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-68)))
#define l_40 (*(float *)(uintptr_t)(xi_my + (-64)))
#define l_2c (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-44)))
#define l_18 (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-20)))
#define l_8 (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-8)))
#else
    struct o_100013c0_t3 l_50;
    struct o_10005a40_v6732 l_4c;
    struct o_100013c0_t3 l_48;
    struct o_100013c0_t3 l_44;
    float l_40;
    struct o_10005a40_v6653 l_2c;
    struct o_10005a40_v6653 l_18;
    struct o_100013c0_t3 l_14;
    struct o_10005a40_v6653 l_8;
#endif
    uintptr_t pnx_callee_eax = 0u;
    double d1;
    double d10;
    double d11;
    double d12;
    double d13;
    double d14;
    double d15;
    double d16;
    double d2;
    uintptr_t eax;
    uint32_t ecx;
    uintptr_t edi;
    uint32_t edx;
    uintptr_t t17;
    uint32_t t18;
    struct o_1000a3b0_v4 *t3;
    uint32_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    struct o_1000a3b0_v12 *t8;
    uint32_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (uint32_t)(*out_eax);
            ecx = (uint32_t)(*out_ecx);
            in_edx = (uint32_t)(*out_edx);
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_48.f_0;
            in_esi = l_44.f_0;
            *out_edi = l_48.f_0;
            *out_esi = l_44.f_0;
            goto E_1006a325;
        case 2:
            eax = (uint32_t)(*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_48.f_0;
            in_esi = l_44.f_0;
            *out_edi = l_48.f_0;
            *out_esi = l_44.f_0;
            goto E_1006a35b;
        default:
            break;
    }
    d1 = (double)xi_as_f32((uint32_t)arg_0x10);
    l_44.f_0 = in_esi;
    l_48.f_0 = in_edi;
    d2 = (double)g_103295d8;
    edi = (uintptr_t)(&l_40);
    eax = 0u;
    ecx = 0x10u;
    while (ecx)
    {
        ((struct o_100013c0_t3 *)edi)->f_0 = (uint32_t)eax;
        edi = (uint32_t)edi + (in_df ? (-4) : 4u);
        ecx--;
    }
    if (d1 != d2)
    {
        eax = (((uint32_t)eax) & 0xffff0000u) | ((uint16_t)xi_fsw(d1, d2, (*pnx_top), 0u, in_fswx));
        edx = in_edx;
    }
    else
    {
        eax = (((uint32_t)eax) & 0xffff0000u) | ((uint16_t)xi_fsw(d1, d2, (*pnx_top), 0u, in_fswx));
    E_1006a325:;
        *out_eax = (uint32_t)eax;
        *out_edx = in_edx;
        t3 = (CAcc_fn_10009e00((struct o_10009e00_0 *)self->f_dc8, &pnx_callee_eax), ((struct o_1000a3b0_v4 *)pnx_callee_eax));
        t4 = (uint32_t)(*out_edx);
        t5 = t3->f_8;
        t6 = self->f_dc8;
        arg_0x10 = t5;
        t7 = arg_0x10;
        arg_0x10 = xi_as_u32((float)((float)((double)((int32_t)t7))));
        *out_eax = t5;
        *out_edx = t4;
        t8 = (CAcc_fn_10009e00((struct o_10009e00_0 *)t6, &pnx_callee_eax), ((struct o_1000a3b0_v12 *)pnx_callee_eax));
        t9 = (uint32_t)(*out_edx);
        d10 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)xi_as_f32((uint32_t)arg_0x10)) / ((double)((int32_t)t8->f_c))) * ((double)g_1032c0f4));
        arg_0x10 = xi_as_u32((float)((float)d10));
        eax = (uintptr_t)t8;
        edx = t9;
    }
E_1006a35b:;
    d11 = xi_fr(pnx_fcw, ((double)arg_0x8) - ((double)arg_0x4));
    l_14.f_0 = 0x3f800000u;
    l_4c.f_0 = (uintptr_t)(&l_40);
    d12 = xi_fr(pnx_fcw, ((double)arg_0x8) / d11);
    l_50.f_0 = 3u;
    d13 = xi_fr(pnx_fcw, ((double)arg_0xc) * ((double)g_10329a08));
    d14 = xi_fr(pnx_fcw, ((double)xi_as_f32((uint32_t)arg_0x10)) * xi_fr(pnx_fcw, xi_fr(pnx_fcw, cos(d13)) / xi_fr(pnx_fcw, sin(d13))));
    l_40 = (float)((float)((double)((float)d14)));
    d15 = (double)((float)xi_fr(pnx_fcw, xi_fr(pnx_fcw, cos(d13)) / xi_fr(pnx_fcw, sin(d13))));
    l_2c.f_0 = (float)((float)d15);
    l_18.f_0 = (float)((float)((double)((float)d12)));
    d16 = xi_fr(pnx_fcw, d12 * ((double)arg_0x4));
    l_8.f_0 = (float)((float)((double)((float)(-d16))));
    *out_eax = eax;
    *out_edx = edx;
    t17 = KO_MapLocation_fn_1000bd50((struct o_1000bd50_0 *)self->f_dc8, 3u, (uintptr_t)(&l_40), out_ecx, out_edx);
    t18 = (uint32_t)(*out_edx);
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = t18;
    return t17;
}

#undef l_14
#undef l_18
#undef l_2c
#undef l_40
#undef l_44
#undef l_48
#undef l_4c
#undef l_50
#undef l_8

/* the judge's shim includes this file and calls it with 32-bit words */
#define Camera_do_GetRenderTargetTop(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21) ((uint32_t)(uintptr_t)(XI_SP(a9) Camera_do_GetRenderTargetTop(((a0) == 0x1006a325u ? 1u : (a0) == 0x1006a35bu ? 2u : 0u), (struct o_1006a150_1 *)(uintptr_t)(a1), (a2), (a3), (a4), (a5), (a6), (a7), (struct o_1006a150_1 *)(uintptr_t)(a8), (a10), (a11), (a12), (uintptr_t)(uintptr_t)(a13), (a14), (a15), (a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19), (uintptr_t *)(uintptr_t)(a20), (uintptr_t *)(uintptr_t)(a21))))
