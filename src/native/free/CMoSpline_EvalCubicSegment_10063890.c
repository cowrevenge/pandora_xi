/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10063890 */
#define XI_TYPED
#include "CMoSpline_EvalCubicSegment_10063890.h"

uintptr_t CMoSpline_EvalCubicSegment(struct o_10063890_0 *self, struct o_10063890_1 *arg2, uintptr_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uint32_t in_fswx, float arg_0x4, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_28 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-40)))
#define l_24 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_100c63d0_v5265 *)(uintptr_t)(xi_my + (-12)))
#else
    struct o_10005a40_v6732 l_28;
    struct o_100013c0_t3 l_24;
    struct o_10005a40_v6732 l_20;
    struct o_100013c0_t3 l_1c;
    struct o_100013c0_t3 l_18;
    struct o_100013c0_t3 l_14;
    struct o_100013c0_t3 l_10;
    struct o_100c63d0_v5265 l_c;
#endif
    double d1;
    double d10;
    double d2;
    double d3;
    double d4;
    double d7;
    uint32_t eax;
    uint32_t ebp;
    uint32_t edi;
    uintptr_t edx;
    uint32_t esi;
    uint32_t t5;
    uintptr_t t6;
    uintptr_t t8;
    uintptr_t t9;
    double x0;
    double x1;
    l_10.f_0 = in_ebx;
    if (arg2 != 0)
    {
        goto L_100638a9;
    }
    xi_fpush(pnx_st, pnx_top, (double)g_103295d8);
    return in_eax;
L_100638a9:;
    if (self->f_24_1 == 0u)
    {
        eax = ((uint32_t)in_eax & 0xffffff00u) | self->f_24_1;
        x0 = (double)arg_0x4;
    }
    else
    {
        eax = ((uint32_t)in_eax & 0xffffff00u) | self->f_24_1;
        x0 = (double)arg_0x4;
        if (!(x0 < ((double)g_103295d8)))
        {
            eax = (eax & 0xffff0000u) | ((uint16_t)xi_fsw(x0, (double)g_103295d8, (*pnx_top), 1u, in_fswx));
            goto L_100638d4;
        }
        eax = (eax & 0xffff0000u) | ((uint16_t)xi_fsw(x0, (double)g_103295d8, (*pnx_top), 1u, in_fswx));
    L_100638c1:;
        d1 = xi_fr(pnx_fcw, x0 + ((double)g_1032961c));
        if (d1 < ((double)g_103295d8))
        {
            eax = (eax & 0xffff0000u) | ((uint16_t)xi_fsw(d1, (double)g_103295d8, (*pnx_top), 1u, in_fswx));
            x0 = d1;
            goto L_100638c1;
        }
        eax = (eax & 0xffff0000u) | ((uint16_t)xi_fsw(d1, (double)g_103295d8, (*pnx_top), 1u, in_fswx));
        x0 = d1;
    L_100638d4:;
        if ((xi_fsw(x0, (double)g_1032961c, (*pnx_top), 1u, in_fswx) & 0x4100u) != 0u)
        {
            eax = xi_fsw(x0, (double)g_1032961c, (*pnx_top), 1u, in_fswx) & 0x4100u;
            goto L_100638f8;
        }
        eax = xi_fsw(x0, (double)g_1032961c, (*pnx_top), 1u, in_fswx) & 0x4100u;
    L_100638e3:;
        d2 = xi_fr(pnx_fcw, x0 - ((double)g_1032961c));
        if ((xi_fsw(d2, (double)g_1032961c, (*pnx_top), 1u, in_fswx) & 0x4100u) == 0u)
        {
            eax = xi_fsw(d2, (double)g_1032961c, (*pnx_top), 1u, in_fswx) & 0x4100u;
            x0 = d2;
            goto L_100638e3;
        }
        eax = xi_fsw(d2, (double)g_1032961c, (*pnx_top), 1u, in_fswx) & 0x4100u;
        x0 = d2;
    }
L_100638f8:;
    l_14.f_0 = in_ebp;
    l_18.f_0 = in_esi;
    l_1c.f_0 = in_edi;
    if (((int32_t)(self->f_4 - 1u)) <= 0)
    {
        edx = self->f_18 + 4u;
        ebp = self->f_4;
        esi = 0u;
        edi = self->f_4 - 1u;
        x1 = (double)g_103295d8;
        goto L_10063928;
    }
    edx = self->f_18 + 4u;
    ebp = self->f_4;
    esi = 0u;
    edi = self->f_4 - 1u;
    x1 = (double)g_103295d8;
L_10063913:;
    d3 = xi_fr(pnx_fcw, x1 + ((double)(*((float *)edx))));
    if (x0 <= d3)
    {
        x1 = xi_fr(pnx_fcw, x1 + ((double)(*((float *)edx))));
        goto L_10063928;
    }
    eax = (eax & 0xffff0000u) | ((uint16_t)xi_fsw(x0, d3, (*pnx_top), 2u, in_fswx));
    x1 = xi_fr(pnx_fcw, x1 + ((double)(*((float *)edx))));
    if (((int32_t)(esi + 1u)) < ((int32_t)edi))
    {
        edx = (uintptr_t)(((float *)edx) + (1));
        esi = esi + 1u;
        goto L_10063913;
    }
    edx = (uintptr_t)(((float *)edx) + (1));
    esi = esi + 1u;
L_10063928:;
    if (((int32_t)esi) < ((int32_t)edi))
    {
        x0 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, x0 - xi_fr(pnx_fcw, x1 - ((double)((struct o_10005a40_v6653 *)edx)->f_0))) / ((double)((struct o_10005a40_v6653 *)edx)->f_0));
    }
    else
    {
        esi = ebp - 2u;
        x0 = (double)g_1032961c;
    }
    ((struct o_10005a40_v6653 *)&l_c.p_8)->f_0 = (float)((float)((double)((float)x0)));
    d4 = xi_fr(pnx_fcw, x0 * x0);
    ((struct o_10005a40_v6653 *)&l_c.p_4)->f_0 = (float)((float)((double)((float)d4)));
    l_20.f_0 = (uintptr_t)(&l_c);
    t5 = (esi * 0x40u) + self->f_1c;
    l_24.f_0 = t5;
    t6 = g_1047cf7c + 0x920u;
    l_28.f_0 = t6;
    d7 = (double)((float)xi_fr(pnx_fcw, d4 * x0));
    l_c.f_0 = (float)((float)d7);
    *out_edx = ((struct o_10027de0_v40 *)g_1047cf7c)->f_0;
    t8 = ((struct o_10027de0_v40 *)g_1047cf7c)->f_0;
    XI_CALL_AT(-28, (uintptr_t)((struct o_100364e0_v203 *)t8)->a_0[0].f_40, 0x12u, (uintptr_t)0u, (uintptr_t)g_1047cf7c, (uintptr_t)0u, 3u, (uintptr_t)t6, (uintptr_t)t5, (uintptr_t)(&l_c));
    t9 = (*out_edx);
    d10 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)arg2->a_c[(int32_t)esi]) * ((double)((struct o_10027de0_v40 *)g_1047cf7c)->f_92c)) + xi_fr(pnx_fcw, ((double)arg2->a_8[(int32_t)esi]) * ((double)((struct o_10027de0_v40 *)g_1047cf7c)->f_928))) + xi_fr(pnx_fcw, ((double)arg2->a_4[(int32_t)esi]) * ((double)((struct o_10027de0_v40 *)g_1047cf7c)->f_924)));
    *out_edx = t9;
    xi_fpush(pnx_st, pnx_top, xi_fr(pnx_fcw, d10 + xi_fr(pnx_fcw, ((double)((struct o_10027de0_v40 *)g_1047cf7c)->f_920) * ((double)arg2->a_0[(int32_t)esi]))));
    return g_1047cf7c;
}

#undef l_10
#undef l_14
#undef l_18
#undef l_1c
#undef l_20
#undef l_24
#undef l_28
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define CMoSpline_EvalCubicSegment(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13) ((uint32_t)(uintptr_t)(XI_SP(a8) CMoSpline_EvalCubicSegment((struct o_10063890_0 *)(uintptr_t)(a0), (struct o_10063890_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (a3), (a4), (a5), (a6), (a7), (a9), (a10), (a11), (a12), (uintptr_t *)(uintptr_t)(a13))))
