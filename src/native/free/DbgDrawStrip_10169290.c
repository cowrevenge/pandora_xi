/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10169290 */
#define XI_TYPED
#include "DbgDrawStrip_10169290.h"
#include "KO_fn_10169b40_10169b40.h"
#include "KO_fn_1016a990_1016a990.h"

uintptr_t DbgDrawStrip(struct o_10169290_0 *self, struct o_10169290_1 *arg1, struct o_10038a20_0 *arg2, uint32_t arg3, uintptr_t in_ebp, uint32_t in_ebx, uintptr_t in_edi, uint32_t in_esi, uintptr_t in_fswx, float arg_0x10, float arg_0x14, float arg_0x18, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_38 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-56)))
#define l_34 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-52)))
#define l_30 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-48)))
#define l_2c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-44)))
#define l_28 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-40)))
#define l_24 (*(struct o_10169290_v25 *)(uintptr_t)(xi_my + (-36)))
#define l_18 (*(struct o_n22961 *)(uintptr_t)(xi_my + (-24)))
#define l_c (*(struct o_10169290_v25 *)(uintptr_t)(xi_my + (-12)))
#else
    struct o_10005a40_v6732 l_38;
    struct o_10005a40_v6732 l_34;
    struct o_10005a40_v6732 l_30;
    struct o_10005a40_v6732 l_2c;
    struct o_100013c0_t3 l_28;
    struct o_10169290_v25 l_24;
    struct o_n22961 l_18;
    struct o_10169290_v25 l_c;
#endif
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    double d1;
    double d10;
    double d15;
    double d2;
    double d3;
    double d4;
    double d9;
    uintptr_t eax;
    uintptr_t edx = (*out_edx);
    uint32_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uintptr_t t16;
    uint32_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    double x0;
    double x1;
    l_28.f_0 = in_esi;
    l_2c.f_0 = in_edi;
    l_c.f_0 = (float)((float)((double)((float)((double)arg1->f_0))));
    l_24.f_0 = (float)((float)((double)((float)((double)arg1->f_0))));
    d1 = (double)((float)((double)arg1->f_8));
    ((struct o_10005a40_v6653 *)&l_c.p_8)->f_0 = (float)((float)d1);
    d2 = (double)((float)((double)arg1->f_8));
    ((struct o_10005a40_v6653 *)&l_24.p_8)->f_0 = (float)((float)d2);
    d3 = (double)((float)xi_fr(pnx_fcw, ((double)arg_0x14) + ((double)arg1->f_4)));
    *((float *)&l_c.f_4) = (float)((float)d3);
    if (((uint8_t)arg3) == 0u)
    {
        x0 = (double)arg1->f_4;
        goto L_10169328;
    }
    x0 = (double)arg1->f_4;
    l_30.f_0 = (uintptr_t)(&l_18);
    l_34.f_0 = (uintptr_t)(&l_c);
    l_38.f_0 = (uintptr_t)(&l_24);
    d4 = (double)((float)xi_fr(pnx_fcw, x0 - ((double)arg_0x10)));
    *((float *)&l_24.f_4) = (float)((float)d4);
    *out_edx = (uintptr_t)(&l_24);
    t5 = (XI_AT(-60) KO_fn_1016a990(0u, (uintptr_t)self, (struct o_10169b40_2 *)(&l_24), (struct o_10169b40_2 *)(&l_c), (struct o_10169b40_4 *)(&l_18), eax, in_ebp, in_ebx, in_edi, edx, in_esi, in_fswx, in_ebp, in_edi, in_esi, pnx_st, pnx_top, 0u, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    t6 = (*out_edx);
    arg2->f_0 = *(uint32_t *)&arg1->f_0;
    t7 = *(uint32_t *)&arg1->f_4;
    arg2->f_4 = t7;
    t8 = *(uint32_t *)&arg1->f_8;
    arg2->f_8 = t8;
    if (((uint8_t)t5) == 0u)
    {
        eax = t8;
        edx = ((uint32_t)t6 & 0xffffff00u) | ((uint8_t)t5);
        goto L_101693a6;
    }
    eax = t8;
    edx = ((uint32_t)t6 & 0xffffff00u) | ((uint8_t)t5);
    d9 = xi_fr(pnx_fcw, ((double)(*((float *)&l_18.f_4))) - xi_fr(pnx_fcw, ((double)arg1->f_4) - ((double)arg_0x10)));
    if (!(d9 < ((double)g_103295d8)))
    {
        eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw(d9, (double)g_103295d8, (*pnx_top), 1u, (uint32_t)in_fswx));
        x0 = d9;
    }
    else
    {
        eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw(d9, (double)g_103295d8, (*pnx_top), 1u, (uint32_t)in_fswx));
        x0 = d9;
        x0 = -x0;
    }
    x1 = xi_fr(pnx_fcw, ((double)arg_0x18) + ((double)g_10329990));
L_10169388:;
    if ((xi_fsw(x0, x1, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x4100u) == 0u)
    {
        self->f_34148 = 0u;
    }
    t16 = *(uint32_t *)&(*((float *)&l_18.f_4));
    arg2->f_4 = t16;
    eax = t16;
L_101693a6:;
    *out_esi = l_28.f_0;
    *out_edi = l_2c.f_0;
    return ((uint32_t)eax & 0xffffff00u) | ((uint8_t)((uint32_t)edx));
L_10169328:;
    l_30.f_0 = (uintptr_t)(&l_18);
    l_34.f_0 = (uintptr_t)(&l_c);
    l_38.f_0 = (uintptr_t)(&l_24);
    d10 = (double)((float)xi_fr(pnx_fcw, x0 - ((double)g_10329a08)));
    *((float *)&l_24.f_4) = (float)((float)d10);
    *out_edx = (uintptr_t)(&l_c);
    t11 = (XI_AT(-60) KO_fn_10169b40(0u, (uintptr_t)self, (struct o_10169b40_2 *)(&l_24), (struct o_10169b40_2 *)(&l_c), (struct o_10169b40_4 *)(&l_18), eax, in_ebp, in_ebx, in_edi, edx, in_esi, in_fswx, in_ebp, in_edi, in_esi, pnx_st, pnx_top, 0u, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    t12 = (*out_edx);
    arg2->f_0 = *(uint32_t *)&arg1->f_0;
    t13 = *(uint32_t *)&arg1->f_4;
    arg2->f_4 = t13;
    t14 = *(uint32_t *)&arg1->f_8;
    arg2->f_8 = t14;
    if (((uint8_t)t11) == 0u)
    {
        eax = t14;
        edx = ((uint32_t)t12 & 0xffffff00u) | ((uint8_t)t11);
        goto L_101693a6;
    }
    eax = t14;
    edx = ((uint32_t)t12 & 0xffffff00u) | ((uint8_t)t11);
    d15 = xi_fr(pnx_fcw, ((double)(*((float *)&l_18.f_4))) - xi_fr(pnx_fcw, ((double)arg1->f_4) - ((double)g_10329a08)));
    if (!(d15 < ((double)g_103295d8)))
    {
        eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw(d15, (double)g_103295d8, (*pnx_top), 1u, (uint32_t)in_fswx));
        x0 = d15;
    }
    else
    {
        eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw(d15, (double)g_103295d8, (*pnx_top), 1u, (uint32_t)in_fswx));
        x0 = d15;
        x0 = -x0;
    }
    x1 = xi_fr(pnx_fcw, ((double)arg_0x18) + ((double)g_10329a08));
    goto L_10169388;
    return eax;
}

#undef l_18
#undef l_24
#undef l_28
#undef l_2c
#undef l_30
#undef l_34
#undef l_38
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define DbgDrawStrip(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18) ((uint32_t)(uintptr_t)(XI_SP(a9) DbgDrawStrip((struct o_10169290_0 *)(uintptr_t)(a0), (struct o_10169290_1 *)(uintptr_t)(a1), (struct o_10038a20_0 *)(uintptr_t)(a2), (a3), (uintptr_t)(uintptr_t)(a4), (a5), (uintptr_t)(uintptr_t)(a6), (a7), (uintptr_t)(uintptr_t)(a8), (a10), (a11), (a12), (a13), (a14), (a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18))))
