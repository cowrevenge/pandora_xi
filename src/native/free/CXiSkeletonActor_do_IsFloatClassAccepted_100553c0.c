/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100553c0 */
#define XI_TYPED
#include "CXiSkeletonActor_do_IsFloatClassAccepted_100553c0.h"
#include "Occlusion_IsFloatClassAccepted_1006ca20.h"

void CXiSkeletonActor_do_IsFloatClassAccepted(struct o_100553c0_0 *self, uintptr_t in_edi, uintptr_t in_esi, uintptr_t in_fswx, uintptr_t arg_0x4, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_eax)
{
    XI_ENTER
#ifdef XI_STACK
#define l_10 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(float *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10005a40_v6732 l_10;
    struct o_10005a40_v6732 l_c;
    struct o_10005a40_v6732 l_8;
    float l_4;
#endif
    uintptr_t reg_ecx = (uintptr_t)self;
    uintptr_t reg_edx = 0u;
    double d4;
    double d5;
    double d6;
    double d7;
    double d9;
    uintptr_t eax;
    uintptr_t ecx;
    struct o_100553c0_5 *edi;
    uintptr_t edx;
    double loc_4_f;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uint32_t t12;
    struct o_100553c0_5 *t2;
    uint32_t t3;
    uintptr_t t8;
    double x0;
    *(uint32_t *)&l_4 = (uint32_t)(uintptr_t)self;
    l_8.f_0 = in_esi;
    l_c.f_0 = in_edi;
    t1 = *(uint32_t *)&((struct o_100553c0_5 *)arg_0x4)->f_0;
    l_10.f_0 = t1;
    *out_eax = t1;
    t2 = ((struct o_100553c0_5 *)arg_0x4);
    {
        l_c.f_0 = in_edi;
        t3 = (uint32_t)Occlusion_IsFloatClassAccepted_1006ca20(t1, &reg_ecx, &reg_edx);
    }
    if (((uint8_t)t3) == 0u)
    {
        goto L_10055493;
    }
    edi = t2;
    if (edi->f_14 == 0)
    {
        eax = edi->f_14;
        goto L_100553ed;
    }
    eax = edi->f_14;
    edi->f_14 = (uint32_t)((uint32_t)eax + 1u);
    return;
L_100553ed:;
    d4 = (double)self->f_c;
    if (!(((double)edi->f_0) < d4))
    {
        eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw((double)edi->f_0, d4, (*pnx_top), 0u, (uint32_t)in_fswx));
        d5 = (double)self->f_10;
        if ((xi_fsw((double)edi->f_0, d5, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x4100u) != 0u)
        {
            x0 = (double)edi->f_0;
        }
        else
        {
            x0 = (double)self->f_10;
        }
    }
    else
    {
        x0 = (double)self->f_c;
    }
    *(uint32_t *)&l_4 = 0x4b000000u;
    d6 = xi_fr(pnx_fcw, x0 - ((double)self->f_c));
    arg_0x4 = xi_as_u32((float)((float)d6));
    d7 = (double)((float)xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)xi_as_f32((uint32_t)arg_0x4)) * ((double)self->f_14)) + cow_bits2f(0x4b000000u)));
    l_4 = (float)((float)d7);
    if (((int32_t)(cow_f2bits(d7) - 0x4affffffu)) <= ((int32_t)self->f_8))
    {
        eax = cow_f2bits(d7) - 0x4affffffu;
        loc_4_f = d7;
    }
    else
    {
        ecx = self->f_8;
        loc_4_f = d7;
        eax = ecx;
    }
    t8 = ((uint32_t)eax * 0x20u) + (uint32_t)self->f_4;
    if (((struct o_100553c0_v26 *)t8)->f_4 == 0)
    {
        edx = t8;
        goto L_1005546b;
    }
    eax = t8;
    ecx = (uintptr_t)((struct o_100553c0_v26 *)t8)->f_4;
    edx = t8;
L_10055455:;
    d9 = (double)xi_as_f32((uint32_t)arg_0x4);
    if (((double)((struct o_100553c0_v32 *)ecx)->f_0) < d9)
    {
        goto L_1005546b;
    }
    eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw((double)((struct o_100553c0_v32 *)ecx)->f_0, d9, (*pnx_top), 0u, (uint32_t)in_fswx));
    if (((struct o_100553c0_v32 *)ecx)->f_4 != 0)
    {
        edx = (uintptr_t)((struct o_100553c0_v32 *)ecx);
        ecx = (uintptr_t)((struct o_100553c0_v32 *)ecx)->f_4;
        goto L_10055455;
    }
    edx = (uintptr_t)((struct o_100553c0_v32 *)ecx);
L_1005546b:;
    t10 = (uintptr_t)((struct o_100553c0_v26 *)edx)->f_4;
    edi->f_10 = (uintptr_t)((struct o_100553c0_v26 *)edx);
    edi->f_4 = t10;
    if (((struct o_100553c0_v26 *)edx)->f_4 != 0)
    {
        eax = (uintptr_t)((struct o_100553c0_v26 *)edx)->f_4;
        ((struct o_100553c0_v47 *)eax)->f_10 = (uintptr_t)edi;
    }
    ((struct o_100553c0_v26 *)edx)->f_4 = (struct o_100553c0_v47 *)edi;
    t11 = (uint32_t)edi->f_14 + 1u;
    edi->f_14 = t11;
    t12 = g_1047bc90 + 1u;
    g_1047bc90 = t12;
L_10055493:;
    return;
}

#undef l_10
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define CXiSkeletonActor_do_IsFloatClassAccepted(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9) (XI_SP(a4) CXiSkeletonActor_do_IsFloatClassAccepted((struct o_100553c0_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a5), (a6), (a7), (a8), (uintptr_t *)(uintptr_t)(a9)))
