/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100b7860 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "XiEvent_CodeGETDISTANCEAA_100b7860.h"
#include "XiEvent_GetActorIndex_100afb00.h"
#include "XiEvent_XiEvent_get_operand_value_100afac0.h"
#include "XiEvent_setwork_100af310.h"

/* not converted yet: free_ftol_10311c6c */
#ifdef XI_JUDGE32
#include "free_ftol_10311c6c_10311c6c.h"
#define free_ftol_10311c6c(a0, a1, a2, a3) ((uintptr_t)(uint32_t)(free_ftol_10311c6c)((a0), (a1), (a2), (uint32_t *)(uintptr_t)(a3)))
#else
extern uintptr_t free_ftol_10311c6c(double *, unsigned *, uint32_t, uintptr_t *);
#endif
void XiEvent_CodeGETDISTANCEAA(struct o_100afcf0_0 *self, uintptr_t in_edx, uintptr_t in_esi, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_3c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-60)))
#define l_38 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-56)))
#define l_34 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-52)))
#define l_30 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-48)))
#define l_2c (*(float *)(uintptr_t)(xi_my + (-44)))
#define l_28 (*(float *)(uintptr_t)(xi_my + (-40)))
#define l_24 (*(struct x_YmMcb *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-32)))
#define l_8 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-8)))
#else
    struct o_10005a40_v6732 l_3c;
    struct o_10005a40_v6732 l_38;
    struct o_10005a40_v6732 l_34;
    struct o_10005a40_v6732 l_30;
    float l_2c;
    float l_28;
    struct x_YmMcb l_24;
    struct o_10005a40_v6732 l_20;
    struct o_10005a40_v6732 l_8;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uint32_t reg_eax = 0u;
    double d11;
    double d12;
    double d13;
    double d14;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t loc_20;
    uintptr_t loc_30;
    uintptr_t loc_34;
    uintptr_t loc_8;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t15;
    uint32_t t16;
    uintptr_t t2;
    uint32_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uint32_t t7;
    uintptr_t t8;
    uintptr_t t9;
    double x0;
    double x1;
    double x2;
    double x3;
    l_30.f_0 = in_esi;
    l_34.f_0 = (uintptr_t)(&l_28);
    l_38.f_0 = (uintptr_t)(&l_2c);
    l_3c.f_0 = 3u;
    *out_edx = in_edx;
    t1 = (XiEvent_XiEvent_get_operand_value((struct o_100afac0_0 *)self, 3u, &pnx_callee_eax), pnx_callee_eax);
    t2 = (*out_edx);
    l_3c.f_0 = t1;
    t3 = (uint32_t)(XI_AT(-64) XiEvent_GetActorIndex(0u, (struct o_100afb00_1 *)self, t1, (struct o_10005a40_v6732 *)(&l_2c), (struct o_100af180_3 *)(&l_28), t2, (*out_esi), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi));
    t4 = (*out_edx);
    if (((uint8_t)t3) != 1u)
    {
        eax = t3;
        edx = t4;
        goto L_100b799b;
    }
    l_34.f_0 = (uintptr_t)(&l_2c);
    l_38.f_0 = (uintptr_t)(&l_24);
    l_3c.f_0 = 7u;
    *out_edx = (uintptr_t)(&l_2c);
    t5 = (XiEvent_XiEvent_get_operand_value((struct o_100afac0_0 *)self, 7u, &pnx_callee_eax), pnx_callee_eax);
    t6 = (*out_edx);
    l_3c.f_0 = t5;
    t7 = (uint32_t)(XI_AT(-64) XiEvent_GetActorIndex(0u, (struct o_100afb00_1 *)self, t5, (struct o_10005a40_v6732 *)(&l_24), (struct o_100af180_3 *)(&l_2c), t6, (*out_esi), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi));
    t8 = (*out_edx);
    if (((uint8_t)t7) != 1u)
    {
        eax = t7;
        edx = t8;
        goto L_100b799b;
    }
    edx = t8;
    if (g_10480af0.a_0[(uint16_t)(*(uint32_t *)&l_28)] == 0)
    {
        eax = g_10480af0.a_0[(uint16_t)(*(uint32_t *)&l_28)];
        goto L_100b799b;
    }
    eax = g_10480af0.a_0[(uint16_t)(*(uint32_t *)&l_28)];
    if (g_10480af0.a_0[(uint16_t)(*(uint32_t *)&l_2c)] == 0)
    {
        edx = (uint16_t)(*(uint32_t *)&l_2c);
        goto L_100b799b;
    }
    ecx = g_10480af0.a_0[(uint16_t)(*(uint32_t *)&l_2c)];
    if (!(((uint32_t)((struct o_10077950_v12 *)eax)->f_120_4 >> 7u) & 1u))
    {
        edx = ((struct o_10077950_v12 *)eax)->f_4;
        x1 = (double)((struct o_10077950_v12 *)eax)->f_c;
        x0 = (double)((struct o_10077950_v12 *)eax)->f_8;
    }
    else
    {
        edx = *(uint32_t *)&((struct o_1009ee60_v314 *)(*(uintptr_t *)((unsigned char *)(((struct o_10077950_v12 *)eax)->f_d4) + XI_BY(0x260, 0x2bc))))->f_140;
        x1 = (double)((struct o_1009ee60_v314 *)(*(uintptr_t *)((unsigned char *)(((struct o_10077950_v12 *)eax)->f_d4) + XI_BY(0x260, 0x2bc))))->f_148;
        x0 = (double)((struct o_1009ee60_v314 *)(*(uintptr_t *)((unsigned char *)(((struct o_10077950_v12 *)eax)->f_d4) + XI_BY(0x260, 0x2bc))))->f_144;
    }
    l_20.f_0 = edx;
    if (!(((uint32_t)((struct o_10077950_v12 *)ecx)->f_120_4 >> 7u) & 1u))
    {
        loc_20 = edx;
        t10 = *(uint32_t *)&((struct o_10077950_v12 *)ecx)->f_c;
        l_8.f_0 = t10;
        eax = t10;
        loc_8 = t10;
        x3 = (double)((struct o_10077950_v12 *)ecx)->f_8;
        x2 = (double)(*(float *)&((struct o_10077950_v12 *)ecx)->f_4);
    }
    else
    {
        loc_20 = edx;
        t9 = *(uint32_t *)&((struct o_1009ee60_v314 *)(*(uintptr_t *)((unsigned char *)(((struct o_10077950_v12 *)ecx)->f_d4) + XI_BY(0x260, 0x2bc))))->f_148;
        l_8.f_0 = t9;
        eax = *(uintptr_t *)((unsigned char *)(((struct o_10077950_v12 *)ecx)->f_d4) + XI_BY(0x260, 0x2bc));
        edx = t9;
        loc_8 = t9;
        x3 = (double)((struct o_1009ee60_v314 *)(*(uintptr_t *)((unsigned char *)(((struct o_10077950_v12 *)ecx)->f_d4) + XI_BY(0x260, 0x2bc))))->f_144;
        x2 = (double)((struct o_1009ee60_v314 *)(*(uintptr_t *)((unsigned char *)(((struct o_10077950_v12 *)ecx)->f_d4) + XI_BY(0x260, 0x2bc))))->f_140;
        ecx = ((struct o_10077950_v12 *)ecx)->f_d4;
    }
    d11 = (double)((float)xi_fr(pnx_fcw, x2 - cow_bits2f((uint32_t)loc_20)));
    l_28 = (float)((float)d11);
    d12 = (double)((float)xi_fr(pnx_fcw, x3 - x0));
    l_2c = (float)((float)d12);
    d13 = xi_fr(pnx_fcw, cow_bits2f((uint32_t)loc_8) - x1);
    *out_edx = edx;
    d14 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, sqrt(xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, d13 * d13) + xi_fr(pnx_fcw, d12 * d12)) + xi_fr(pnx_fcw, d11 * d11)))) * g_1032a110);
    xi_fpush(pnx_st, pnx_top, d14);
    t15 = free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, out_edx);
    t16 = (uint32_t)(*out_edx);
    l_34.f_0 = t15;
    eax = t15;
    edx = t16;
    loc_34 = t15;
L_100b799d:;
    l_38.f_0 = 1u;
    {
        pnx_callee_eax = reg_eax;
        *out_ecx = (uintptr_t)self;
        ((XI_AT(-60) XiEvent_setwork(1u, loc_34, (*out_esi), &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    }
    self->f_256 = (uint16_t)((uint16_t)(self->f_256 + 0xbu));
    *out_esi = l_30.f_0;
    return;
L_100b799b:;
    l_34.f_0 = 0u;
    loc_34 = 0u;
    loc_30 = in_esi;
    goto L_100b799d;
    return;
}

#undef free_ftol_10311c6c
#undef l_20
#undef l_24
#undef l_28
#undef l_2c
#undef l_30
#undef l_34
#undef l_38
#undef l_3c
#undef l_8

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiEvent_CodeGETDISTANCEAA(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9) (XI_SP(a3) XiEvent_CodeGETDISTANCEAA((struct o_100afcf0_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (a4), (a5), (a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9)))
