/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10223cf0 */
#define XI_TYPED
#include "KaMenuAbilitySel_fn_10223cf0_10223cf0.h"
#include "CTkMenuMng_fn_1015db80_1015db80.h"

/* not converted yet: YmSePlayWindowSelect */
#ifdef XI_JUDGE32
#include "YmSePlayWindowSelect_10037e90.h"
#ifdef XI_STACK
#define YmSePlayWindowSelect(sp, a0, a1, a2, a4, a5, a6, a7, a8) ((uintptr_t)(uint32_t)(YmSePlayWindowSelect)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(xi_my + (sp)), (a4), (a5), (a6), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8)))
#else
#define YmSePlayWindowSelect(sp, a0, a1, a2, a4, a5, a6, a7, a8) ((uintptr_t)(uint32_t)(YmSePlayWindowSelect)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (a4), (a5), (a6), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8)))
#endif
#else
extern uintptr_t YmSePlayWindowSelect(uintptr_t, uintptr_t, uintptr_t, double *, unsigned *, uint32_t, uintptr_t *, uintptr_t *);
#define YmSePlayWindowSelect(sp, ...) (YmSePlayWindowSelect)(__VA_ARGS__)
#endif
uintptr_t KaMenuAbilitySel_fn_10223cf0(struct o_10223cf0_0 *self, uint32_t arg1, uint32_t arg2, uintptr_t in_edx, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    double d16;
    double d23;
    double d8;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx = in_edx;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uintptr_t t15;
    uintptr_t t17;
    uintptr_t t18;
    uint32_t t19;
    uintptr_t t2;
    uintptr_t t20;
    uintptr_t t21;
    uintptr_t t22;
    uintptr_t t24;
    uintptr_t t25;
    uintptr_t t26;
    struct o_10222ad0_v2 *t27;
    uintptr_t t28;
    uintptr_t t29;
    uintptr_t t3;
    uintptr_t t30;
    uintptr_t t31;
    uintptr_t t32;
    uintptr_t t33;
    uintptr_t t34;
    struct o_10222ad0_v33 *t35;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t9;
    if (((uint32_t)((int16_t)arg1)) == 5u)
    {
        goto L_10223d6d;
    }
    if (((uint32_t)((int16_t)arg1)) == 6u)
    {
        goto L_10223d06;
    }
    if ((((uint32_t)((int16_t)arg1)) - 6u) != 2u)
    {
        eax = ((uint32_t)((int16_t)arg1)) - 8u;
        edx = in_edx;
        goto L_10223def;
    }
L_10223d06:;
    if (self->f_14 == 0)
    {
        eax = self->f_14;
        goto L_10223d4f;
    }
    eax = self->f_14;
    if (eax == 1u)
    {
        goto L_10223d31;
    }
    eax = (uint32_t)eax - 1u;
    if (((uint32_t)eax) != 1u)
    {
        eax = ((uint32_t)eax) - 1u;
        ecx = (uintptr_t)self;
        edx = in_edx;
        goto L_10223d65;
    }
    t1 = g_10667170->f_8;
    *out_eax = (uintptr_t)g_10667170;
    t2 = (uintptr_t)g_10667170;
    t3 = CTkMenuMng_fn_1015db80((struct o_1015db80_0 *)(&g_10621838), t1, 0u, in_edx, out_edx);
    t4 = (*out_ecx);
    t5 = (*out_edx);
    *out_edx = t5;
    t6 = YmSePlayWindowSelect(-4, t4, edx, 0u, pnx_st, pnx_top, 0u, out_ecx, out_edx);
    t7 = (*out_edx);
    d8 = xi_fpop(pnx_st, pnx_top);
    *out_edx = t7;
    xi_fpush(pnx_st, pnx_top, d8);
    return t6;
L_10223d31:;
    t9 = ((struct o_10222ad0_v12 *)g_10667164)->f_8;
    *out_eax = t9;
    t10 = g_10667164;
    t11 = CTkMenuMng_fn_1015db80((struct o_1015db80_0 *)(&g_10621838), t9, 0u, t10, out_edx);
    t12 = (*out_ecx);
    t13 = (*out_edx);
    *out_edx = t13;
    t14 = YmSePlayWindowSelect(-4, t12, edx, 0u, pnx_st, pnx_top, 0u, out_ecx, out_edx);
    t15 = (*out_edx);
    d16 = xi_fpop(pnx_st, pnx_top);
    *out_edx = t15;
    xi_fpush(pnx_st, pnx_top, d16);
    return t14;
L_10223d4f:;
    t17 = g_10667148->f_8;
    *out_eax = (uint32_t)eax;
    t18 = CTkMenuMng_fn_1015db80((struct o_1015db80_0 *)(&g_10621838), t17, 0u, t17, out_edx);
    t19 = (uint32_t)(*out_ecx);
    t20 = (*out_edx);
    eax = t18;
    ecx = t19;
    edx = t20;
L_10223d65:;
    *out_eax = eax;
    *out_edx = edx;
    t21 = YmSePlayWindowSelect(-4, ecx, edx, 0u, pnx_st, pnx_top, 0u, out_ecx, out_edx);
    t22 = (*out_edx);
    d23 = xi_fpop(pnx_st, pnx_top);
    *out_edx = t22;
    xi_fpush(pnx_st, pnx_top, d23);
    return t21;
L_10223d6d:;
    if (((uint32_t)((int16_t)arg2)) != 1u)
    {
        eax = ((uint32_t)((int16_t)arg2)) - 1u;
        edx = in_edx;
        goto L_10223def;
    }
    if (self->f_14 == 0)
    {
        goto L_10223dcd;
    }
    eax = self->f_14;
    if (eax == 1u)
    {
        goto L_10223da8;
    }
    eax = (uint32_t)eax - 1u;
    if (((uint32_t)eax) != 1u)
    {
        eax = ((uint32_t)eax) - 1u;
        edx = in_edx;
        goto L_10223def;
    }
    t24 = g_10667170->f_8;
    *out_eax = (uintptr_t)g_10667170;
    t25 = (uintptr_t)g_10667170;
    t26 = CTkMenuMng_fn_1015db80((struct o_1015db80_0 *)(&g_10621838), t24, 0u, in_edx, out_edx);
    t27 = g_10667170;
    t27->f_64 = 1u;
    *out_edx = (uintptr_t)t27;
    return t26;
L_10223da8:;
    t28 = ((struct o_10222ad0_v12 *)g_10667164)->f_8;
    *out_eax = g_10667164;
    t29 = g_10667164;
    t30 = CTkMenuMng_fn_1015db80((struct o_1015db80_0 *)(&g_10621838), t28, 0u, in_edx, out_edx);
    t31 = g_10667164;
    ((struct o_10222ad0_v12 *)t31)->f_6c = 1u;
    *out_edx = t31;
    return t30;
L_10223dcd:;
    t32 = g_10667148->f_8;
    *out_eax = (uintptr_t)g_10667148;
    t33 = (uintptr_t)g_10667148;
    t34 = CTkMenuMng_fn_1015db80((struct o_1015db80_0 *)(&g_10621838), t32, 0u, in_edx, out_edx);
    t35 = g_10667148;
    t35->f_68 = 1u;
    eax = t34;
    edx = (uintptr_t)t35;
L_10223def:;
    *out_edx = edx;
    return eax;
}

#undef YmSePlayWindowSelect

/* the judge's shim includes this file and calls it with 32-bit words */
#define KaMenuAbilitySel_fn_10223cf0(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10) ((uint32_t)(uintptr_t)(XI_SP(a4) KaMenuAbilitySel_fn_10223cf0((struct o_10223cf0_0 *)(uintptr_t)(a0), (a1), (a2), (uintptr_t)(uintptr_t)(a3), (a5), (a6), (a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10))))
