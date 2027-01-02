/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100564f0 */
#define XI_TYPED
#include "YmElem_DisableEffect_100564f0.h"
#include "RegisterWithProcessor_10045d40.h"

uintptr_t YmElem_DisableEffect(struct o_100564f0_0 *self, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uintptr_t in_fswx, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_48 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-72)))
#define l_44 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-68)))
#define l_40 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-64)))
#define l_3c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-60)))
#define l_38 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-56)))
#define l_34 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-52)))
#define l_30 (*(struct o_n21914 *)(uintptr_t)(xi_my + (-48)))
#else
    struct o_10005a40_v6732 l_48;
    struct o_10005a40_v6732 l_44;
    struct o_100013c0_t3 l_40;
    struct o_100013c0_t3 l_3c;
    struct o_10005a40_v6732 l_38;
    struct o_100013c0_t3 l_34;
    struct o_n21914 l_30;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebp = in_ebp;
    uintptr_t reg_ebx = in_ebx;
    uintptr_t reg_ecx = (uintptr_t)self;
    uintptr_t reg_edi = in_edi;
    uintptr_t reg_esi = in_esi;
    uint32_t eax;
    uintptr_t ecx;
    uint32_t edx;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    double x0;
    l_34.f_0 = in_esi;
    if (((int32_t)(((uint32_t)((int8_t)self->f_1b5_1)) - 1u)) <= 1)
    {
        eax = ((uint32_t)((int8_t)self->f_1b5_1)) - 1u;
        edx = in_edx;
        x0 = (double)self->f_194;
    }
    else
    {
        eax = ((uint32_t)((int8_t)self->f_1b5_1)) - 1u;
        x0 = (double)self->f_194;
        ecx = (uintptr_t)(&self->a_198[0]);
        edx = eax - 1u;
    L_10056512:;
        if (!(x0 < ((double)(*((float *)ecx)))))
        {
            eax = (eax & 0xffff0000u) | ((uint16_t)xi_fsw(x0, (double)(*((float *)ecx)), (*pnx_top), 1u, (uint32_t)in_fswx));
        }
        else
        {
            eax = (eax & 0xffff0000u) | ((uint16_t)xi_fsw(x0, (double)(*((float *)ecx)), (*pnx_top), 1u, (uint32_t)in_fswx));
            x0 = (double)(*((float *)ecx));
        }
        if (edx != 1u)
        {
            ecx = (uintptr_t)(((float *)ecx) + (1));
            edx = edx - 1u;
            goto L_10056512;
        }
        edx = edx - 1u;
    }
    ((struct o_100013c0_t3 *)&l_30.p_8)->f_0 = 0u;
    ((struct o_10005a40_v6653 *)&l_30.p_4)->f_0 = (float)((float)((double)((float)(-x0))));
    l_30.f_0 = (float)((float)((double)((float)(-x0))));
    ((struct o_100013c0_t3 *)&l_30.p_14)->f_0 = 0u;
    ((struct o_100013c0_t3 *)&l_30.p_20)->f_0 = 0u;
    ((struct o_10005a40_v6653 *)&l_30.p_c)->f_0 = (float)((float)((double)((float)x0)));
    ((struct o_100013c0_t3 *)&l_30.p_2c)->f_0 = 0u;
    ((struct o_10005a40_v6653 *)&l_30.p_10)->f_0 = (float)((float)((double)((float)(-x0))));
    ((struct o_10005a40_v6653 *)&l_30.p_18)->f_0 = (float)((float)((double)((float)(-x0))));
    ((struct o_10005a40_v6653 *)&l_30.p_1c)->f_0 = (float)((float)((double)((float)x0)));
    ((struct o_10005a40_v6653 *)&l_30.p_24)->f_0 = (float)((float)((double)((float)x0)));
    ((struct o_10005a40_v6653 *)&l_30.p_28)->f_0 = (float)((float)((double)((float)x0)));
    {
        l_34.f_0 = in_esi;
        *(uint32_t *)&l_30.f_0 = (uint32_t)cow_f2bits((double)((float)(-x0)));
        *(uint32_t *)&((struct o_10005a40_v6653 *)&l_30.p_4)->f_0 = (uint32_t)cow_f2bits((double)((float)(-x0)));
        ((struct o_100013c0_t3 *)&l_30.p_8)->f_0 = 0u;
        *(uint32_t *)&((struct o_10005a40_v6653 *)&l_30.p_c)->f_0 = (uint32_t)cow_f2bits((double)((float)x0));
        *(uint32_t *)&((struct o_10005a40_v6653 *)&l_30.p_10)->f_0 = (uint32_t)cow_f2bits((double)((float)(-x0)));
        ((struct o_100013c0_t3 *)&l_30.p_14)->f_0 = 0u;
        *(uint32_t *)&((struct o_10005a40_v6653 *)&l_30.p_18)->f_0 = (uint32_t)cow_f2bits((double)((float)(-x0)));
        *(uint32_t *)&((struct o_10005a40_v6653 *)&l_30.p_1c)->f_0 = (uint32_t)cow_f2bits((double)((float)x0));
        ((struct o_100013c0_t3 *)&l_30.p_20)->f_0 = 0u;
        pnx_callee_eax = (*out_eax);
        ((XI_AT(-56) RegisterWithProcessor(0u, (struct o_10045d40_1 *)self, 0u, reg_ebp, reg_ebx, reg_edi, (*out_edx), reg_esi, in_fswx, reg_ebp, (struct o_10045d40_1 *)reg_ebx, reg_edi, reg_esi, pnx_st, pnx_top, pnx_fcw, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &reg_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    }
    l_38.f_0 = (uintptr_t)(&self->a_0[40]);
    l_3c.f_0 = 4u;
    l_40.f_0 = 0xcu;
    l_44.f_0 = (uintptr_t)(&l_30);
    l_48.f_0 = (uintptr_t)(&g_1047bbc8);
    *out_eax = ((struct o_10027de0_v40 *)g_1047cf7c)->f_0;
    *out_edx = (uintptr_t)(&l_30);
    t1 = ((struct o_10027de0_v40 *)g_1047cf7c)->f_0;
    t2 = XI_CALL_AT(-52, (uintptr_t)((struct o_100364e0_v203 *)t1)->f_90, 0x12u, (uintptr_t)0u, (uintptr_t)g_1047cf7c, (uintptr_t)0u, 5u, (uintptr_t)(&g_1047bbc8), (uintptr_t)(&l_30), (uintptr_t)0xcu, (uintptr_t)4u, (uintptr_t)(&self->a_0[40]));
    t3 = (*out_edx);
    *out_edx = t3;
    return t2;
}

#undef l_30
#undef l_34
#undef l_38
#undef l_3c
#undef l_40
#undef l_44
#undef l_48

/* the judge's shim includes this file and calls it with 32-bit words */
#define YmElem_DisableEffect(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12) ((uint32_t)(uintptr_t)(XI_SP(a7) YmElem_DisableEffect((struct o_100564f0_0 *)(uintptr_t)(a0), (a1), (a2), (a3), (a4), (a5), (uintptr_t)(uintptr_t)(a6), (a8), (a9), (a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12))))
