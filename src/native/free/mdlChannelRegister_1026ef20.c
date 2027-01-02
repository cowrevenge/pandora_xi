/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1026ef20 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "mdlChannelRegister_1026ef20.h"
#include "SqChannelDefaults_InitDefaults_1027db00.h"
#include "chnItemRegister_1027dce0.h"

/* not converted yet: sq_debug_printf */
#ifdef XI_JUDGE32
#include "sq_debug_printf_102858b0.h"
#ifdef XI_STACK
#define sq_debug_printf(sp, a0, a2, a3, a4, ...) ((uintptr_t)(uint32_t)(sq_debug_printf)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)xi_up(xi_my + (sp), (uint32_t[]){__VA_ARGS__}, sizeof((uint32_t[]){__VA_ARGS__}) / 4), (uint32_t *)(uintptr_t)(a2), (uint32_t *)(uintptr_t)(a3), (uint32_t *)(uintptr_t)(a4)))
#else
#define sq_debug_printf(sp, a0, a2, a3, a4, ...) ((uintptr_t)(uint32_t)(sq_debug_printf)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)((uint32_t[0x2000]){[0x1f01] = __VA_ARGS__} + 0x1f00), (uint32_t *)(uintptr_t)(a2), (uint32_t *)(uintptr_t)(a3), (uint32_t *)(uintptr_t)(a4)))
#endif
#else
extern uintptr_t sq_debug_printf(uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, ...);
#define sq_debug_printf(sp, ...) (sq_debug_printf)(__VA_ARGS__)
#endif
uintptr_t mdlChannelRegister(uintptr_t arg1, struct o_1024d870_v269 *arg2, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-12)))
#else
    struct o_10005a40_v6732 l_c;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t eax;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edx;
    uint32_t esi;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    void *t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    double xin0 = xi_st(pnx_st, pnx_top, 0);
    double xin1 = xi_st(pnx_st, pnx_top, 1);
    if (((int32_t)g_1099aed8) < 0)
    {
        eax = g_1099aed8;
        ecx = g_1099aed4;
        goto L_1026efb2;
    }
    eax = g_1099aed8;
    ecx = g_1099aed4;
    ebx = g_1099aed8;
    if (((int32_t)eax) >= ((int32_t)ecx))
    {
        goto L_1026efb2;
    }
    t1 = (uintptr_t)(((unsigned char *)g_1099aedc + ((int32_t)((uint32_t)eax)) * XI_BY(192, 212)));
    *out_ecx = t1;
    {
        pnx_callee_eax = (uint32_t)(*out_eax);
        (SqChannelDefaults_InitDefaults((struct o_1027db00_0 *)t1, &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax);
    }
    t2 = ((void *)(*out_ecx));
    if (arg1 == 0xffffffffu)
    {
        esi = (uint32_t)eax * 0xc0u;
        goto L_1026ef5d;
    }
    ecx = (uintptr_t)t2;
    esi = (uint32_t)eax * 0xc0u;
    if (arg1 != 0xfffffffeu)
    {
        goto L_1026ef67;
    }
L_1026ef5d:;
    t3 = g_1099aedc;
    *(uint32_t *)&(*(uint8_t *)((unsigned char *)t3 + ((int32_t)esi))) = (uint32_t)((*(uint32_t *)&(*(uint8_t *)((unsigned char *)t3 + ((int32_t)esi)))) | 0x40u);
    ecx = t3;
L_1026ef67:;
    t4 = g_1099aedc;
    *(uint32_t *)&(*(uint8_t *)((unsigned char *)t4 + XI_BY(0x94, 0x98) + ((int32_t)esi) * XI_BY(1, 5))) = (uint32_t)arg1;
    t5 = (uintptr_t)(((unsigned char *)g_1099aedc + ((int32_t)esi)));
    *out_ecx = (uintptr_t)((void *)ecx);
    *out_edx = t4;
    t6 = g_1099aedc;
    xi_fpush(pnx_st, pnx_top, xin0);
    xi_fpush(pnx_st, pnx_top, xin1);
    t7 = (XI_AT(-24) chnItemRegister(((void *)(*out_ecx)), (struct o_1027dc30_2 *)t5, (*out_edx), (uintptr_t)arg2, pnx_st, pnx_top, pnx_fcw, &pnx_callee_eax, out_ecx, out_edx));
    t8 = (*out_ecx);
    t9 = (*out_edx);
    if (t7 != 0)
    {
        goto L_1026efa2;
    }
    eax = t7;
    ecx = t8;
    edx = t9;
    *out_eax = eax;
    {
        l_c.f_0 = (uintptr_t)arg2;
        t10 = sq_debug_printf(-20, (uintptr_t)(&g_103b1b04), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103b1b04));
    }
    (*pnx_top) = ((*pnx_top) + 2u) & 7u;
    return 0xffffffffu;
L_1026efa2:;
    t11 = g_1099aed8 + 1u;
    g_1099aed8 = t11;
    (*pnx_top) = ((*pnx_top) + 2u) & 7u;
    return ebx;
L_1026efb2:;
    *out_eax = eax;
    {
        l_c.f_0 = ecx;
        t12 = sq_debug_printf(-20, (uintptr_t)(&g_103b1ac0), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103b1ac0));
    }
    return 0xffffffffu;
}

#undef sq_debug_printf
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define mdlChannelRegister(a0, a1, a2, a3, a4, a5, a6, a7, a8) ((uint32_t)(uintptr_t)(XI_SP(a2) mdlChannelRegister((uintptr_t)(uintptr_t)(a0), (struct o_1024d870_v269 *)(uintptr_t)(a1), (a3), (a4), (a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8))))
