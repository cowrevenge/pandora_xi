/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100bc060 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "XiEvent_CodeSetEntityEventDir_100bc060.h"
#include "XiEvent_GetActorIndex_100afb00.h"
#include "XiEvent_XiEvent_get_operand_value_100afac0.h"
#include "XiEvent_getwork_100af4b0.h"

void XiEvent_CodeSetEntityEventDir(struct o_100bb340_0 *self, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_20 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(uintptr_t *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct x_YmMcb *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10005a40_v6732 l_20;
    struct o_10005a40_v6732 l_1c;
    struct o_10005a40_v6732 l_18;
    struct o_10005a40_v6732 l_14;
    struct o_10005a40_v6732 l_10;
    struct o_10005a40_v6732 l_c;
    uintptr_t l_8;
    struct x_YmMcb l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ecx = (uintptr_t)self;
    uintptr_t reg_esi = in_esi;
    double d12;
    double d15;
    double d17;
    double d19;
    double d9;
    uintptr_t eax;
    uint32_t ebx;
    uint32_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t13;
    uintptr_t t14;
    uintptr_t t16;
    uintptr_t t18;
    uintptr_t t2;
    uintptr_t t20;
    uintptr_t t21;
    uintptr_t t22;
    uintptr_t t23;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    double x0;
    l_c.f_0 = in_ebx;
    l_10.f_0 = in_esi;
    l_14.f_0 = in_edi;
    l_18.f_0 = (uintptr_t)(&l_8);
    l_1c.f_0 = (uintptr_t)(&l_4);
    l_20.f_0 = 2u;
    *out_edx = in_edx;
    t1 = (XiEvent_XiEvent_get_operand_value((struct o_100afac0_0 *)self, 2u, &pnx_callee_eax), pnx_callee_eax);
    t2 = (*out_edx);
    l_20.f_0 = t1;
    t3 = (uint32_t)(XI_AT(-36) XiEvent_GetActorIndex(0u, (struct o_100afb00_1 *)self, t1, (struct o_10005a40_v6732 *)(&l_4), (struct o_100af180_3 *)(&l_8), t2, reg_esi, &pnx_callee_eax, &reg_ecx, out_edx, &pnx_callee_esi));
    if (((uint8_t)t3) == 0u)
    {
        ebx = 6u;
        goto L_100bc23d;
    }
    if (g_10480af0.a_0[(uint16_t)l_8] == 0)
    {
        ebx = 6u;
        goto L_100bc23d;
    }
    eax = g_10480af0.a_0[(uint16_t)l_8];
    if (((struct o_10077950_v12 *)eax)->f_d4 == 0)
    {
        ebx = 6u;
        goto L_100bc23d;
    }
    edi = ((struct o_10077950_v12 *)eax)->f_d4;
    l_8 = eax;
    t4 = ((struct o_100b1fa0_t3 *)self->f_20)->a_1[self->f_256];
    if (t4 > 4u)
    {
        ebx = 6u;
        goto L_100bc23d;
    }
    ecx = t4;
    edx = self->f_20;
    switch (ecx)
    {
        case 0:
            goto L_100bc0e3;
        case 1:
            goto L_100bc12d;
        case 2:
            goto L_100bc169;
        case 3:
            goto L_100bc1a5;
        case 4:
            goto L_100bc1bd;
        default:
            XI_TRAP(0u, "switch");
    }
    return;
L_100bc0e3:;
    t20 = *(uint32_t *)&((struct o_10077950_v12 *)eax)->f_34;
    *(uint32_t *)&((struct o_1009ee60_v314 *)(*(uintptr_t *)((unsigned char *)edi + XI_BY(0x260, 0x2bc))))->f_150 = (uint32_t)t20;
    t21 = *(uint32_t *)&((struct o_10077950_v12 *)eax)->f_38;
    *(uint32_t *)&((struct o_1009ee60_v314 *)(*(uintptr_t *)((unsigned char *)edi + XI_BY(0x260, 0x2bc))))->f_154 = (uint32_t)t21;
    t22 = *(uint32_t *)&((struct o_10077950_v12 *)eax)->f_3c;
    *(uint32_t *)&((struct o_1009ee60_v314 *)(*(uintptr_t *)((unsigned char *)edi + XI_BY(0x260, 0x2bc))))->f_158 = (uint32_t)t22;
    t23 = ((struct o_10077950_v12 *)eax)->f_40;
    ((struct o_1009ee60_v314 *)(*(uintptr_t *)((unsigned char *)edi + XI_BY(0x260, 0x2bc))))->f_15c = t23;
    self->f_256 = (uint16_t)((uint16_t)(self->f_256 + 6u));
    return;
L_100bc12d:;
    l_18.f_0 = 6u;
    *out_eax = eax;
    {
        pnx_callee_eax = (*out_eax);
        reg_ecx = (uintptr_t)self;
        t18 = ((XI_AT(-28) XiEvent_getwork(6u, reg_esi, &pnx_callee_eax, &reg_ecx, out_edx)), pnx_callee_eax);
    }
    l_8 = t18;
    d19 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)((int32_t)t18)) * ((double)g_10329d2c)) * ((double)g_10330250));
    ((struct o_1009ee60_v314 *)(*(uintptr_t *)((unsigned char *)edi + XI_BY(0x260, 0x2bc))))->f_150 = (float)((float)d19);
    self->f_256 = (uint16_t)((uint16_t)(self->f_256 + 8u));
    return;
L_100bc169:;
    l_18.f_0 = 6u;
    *out_eax = eax;
    {
        pnx_callee_eax = (*out_eax);
        reg_ecx = (uintptr_t)self;
        t16 = ((XI_AT(-28) XiEvent_getwork(6u, reg_esi, &pnx_callee_eax, &reg_ecx, out_edx)), pnx_callee_eax);
    }
    l_8 = t16;
    d17 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)((int32_t)t16)) * ((double)g_10329d2c)) * ((double)g_10330250));
    ((struct o_1009ee60_v314 *)(*(uintptr_t *)((unsigned char *)edi + XI_BY(0x260, 0x2bc))))->f_154 = (float)((float)d17);
    self->f_256 = (uint16_t)((uint16_t)(self->f_256 + 8u));
    return;
L_100bc1a5:;
    l_18.f_0 = 6u;
    *out_eax = eax;
    {
        pnx_callee_eax = (*out_eax);
        reg_ecx = (uintptr_t)self;
        t14 = ((XI_AT(-28) XiEvent_getwork(6u, reg_esi, &pnx_callee_eax, &reg_ecx, out_edx)), pnx_callee_eax);
    }
    l_8 = t14;
    ebx = 8u;
    x0 = (double)((int32_t)t14);
L_100bc225:;
    d15 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, x0 * ((double)g_10329d2c)) * ((double)g_10330250));
    ((struct o_1009ee60_v314 *)(*(uintptr_t *)((unsigned char *)edi + XI_BY(0x260, 0x2bc))))->f_158 = (float)((float)d15);
L_100bc23d:;
    self->f_256 = (uint16_t)((uint16_t)(((uint16_t)ebx) + self->f_256));
    return;
L_100bc1bd:;
    l_18.f_0 = 6u;
    *out_eax = eax;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        reg_ecx = (uintptr_t)self;
        t6 = ((XI_AT(-28) XiEvent_getwork(6u, reg_esi, &pnx_callee_eax, &reg_ecx, out_edx)), pnx_callee_eax);
    }
    t7 = (*out_edx);
    l_8 = t6;
    l_18.f_0 = 8u;
    t8 = *(uintptr_t *)((unsigned char *)edi + XI_BY(0x260, 0x2bc));
    d9 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)((int32_t)t6)) * ((double)g_10329d2c)) * ((double)g_10330250));
    ((struct o_1009ee60_v314 *)t8)->f_150 = (float)((float)d9);
    *out_eax = t8;
    *out_edx = t7;
    {
        pnx_callee_eax = (*out_eax);
        reg_ecx = (uintptr_t)self;
        t10 = ((XI_AT(-28) XiEvent_getwork(8u, reg_esi, &pnx_callee_eax, &reg_ecx, out_edx)), pnx_callee_eax);
    }
    t11 = (*out_edx);
    l_8 = t10;
    l_18.f_0 = 0xau;
    d12 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)((int32_t)t10)) * ((double)g_10329d2c)) * ((double)g_10330250));
    ((struct o_1009ee60_v314 *)(*(uintptr_t *)((unsigned char *)edi + XI_BY(0x260, 0x2bc))))->f_154 = (float)((float)d12);
    {
        pnx_callee_eax = (*out_eax);
        reg_ecx = (uintptr_t)self;
        t13 = ((XI_AT(-28) XiEvent_getwork(0xau, reg_esi, &pnx_callee_eax, &reg_ecx, out_edx)), pnx_callee_eax);
    }
    l_8 = t13;
    ebx = 0xcu;
    x0 = (double)((int32_t)t13);
    goto L_100bc225;
    return;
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
#define XiEvent_CodeSetEntityEventDir(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10) (XI_SP(a5) XiEvent_CodeSetEntityEventDir((struct o_100bb340_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (a6), (a7), (a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10)))
