/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100b6870 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "XiEvent_CodeSetEntityYaw_100b6870.h"
#include "XiEvent_GetActorIndex_100afb00.h"
#include "XiEvent_XiEvent_get_operand_value_100afac0.h"
#include "XiEvent_getwork_100af4b0.h"

void XiEvent_CodeSetEntityYaw(struct o_100afcf0_0 *self, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_eax, uintptr_t *out_ebx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_30 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-48)))
#define l_2c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-44)))
#define l_28 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-40)))
#define l_24 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(uintptr_t *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct x_YmMcb *)(uintptr_t)(xi_my + (-20)))
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10005a40_v6732 l_30;
    struct o_10005a40_v6732 l_2c;
    struct o_10005a40_v6732 l_28;
    struct o_10005a40_v6732 l_24;
    struct o_10005a40_v6732 l_20;
    struct o_10005a40_v6732 l_1c;
    uintptr_t l_18;
    struct x_YmMcb l_14;
    struct o_100013c0_t3 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ecx = (uintptr_t)self;
    uintptr_t eax;
    uintptr_t *edi;
    uint32_t edx;
    uintptr_t t1;
    uintptr_t t2;
    uint32_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    double x0;
    l_1c.f_0 = in_ebx;
    l_20.f_0 = in_esi;
    l_24.f_0 = in_edi;
    l_28.f_0 = (uintptr_t)(&l_18);
    l_2c.f_0 = (uintptr_t)(&l_14);
    l_30.f_0 = 1u;
    *out_edx = in_edx;
    t1 = (XiEvent_XiEvent_get_operand_value((struct o_100afac0_0 *)self, 1u, &pnx_callee_eax), pnx_callee_eax);
    t2 = (*out_edx);
    l_30.f_0 = t1;
    t3 = (uint32_t)(XI_AT(-52) XiEvent_GetActorIndex(0u, (struct o_100afb00_1 *)self, t1, (struct o_10005a40_v6732 *)(&l_14), (struct o_100af180_3 *)(&l_18), t2, (*out_esi), &pnx_callee_eax, &reg_ecx, out_edx, &pnx_callee_esi));
    if (((uint8_t)t3) != 1u)
    {
        goto L_100b6938;
    }
    if (g_10480af0.a_0[(uint16_t)l_18] == 0)
    {
        goto L_100b6938;
    }
    eax = g_10480af0.a_0[(uint16_t)l_18];
    edx = (uint16_t)l_18;
    edi = &g_10480af0.a_0[(uint16_t)l_18];
    l_28.f_0 = 5u;
    *out_eax = eax;
    {
        pnx_callee_eax = (*out_eax);
        reg_ecx = (uintptr_t)self;
        t4 = ((XI_AT(-44) XiEvent_getwork(5u, (*out_esi), &pnx_callee_eax, &reg_ecx, out_edx)), pnx_callee_eax);
    }
    l_18 = t4;
    if (!(((uint32_t)((struct o_10077950_v12 *)edi[0])->f_120_4 >> 7u) & 1u))
    {
        eax = edi[0];
        x0 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)((int32_t)t4)) * ((double)g_10329d2c)) * ((double)g_10330250));
        goto L_100b692f;
    }
    eax = edi[0];
    x0 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)((int32_t)t4)) * ((double)g_10329d2c)) * ((double)g_10330250));
    t5 = ((struct o_10077950_v12 *)eax)->f_d4;
    t6 = l_24.f_0;
    *(uint32_t *)&((struct o_1009ee60_v314 *)(*(uintptr_t *)((unsigned char *)t5 + XI_BY(0x260, 0x2bc))))->f_150 = 0u;
    ((struct o_1009ee60_v314 *)(*(uintptr_t *)((unsigned char *)t5 + XI_BY(0x260, 0x2bc))))->f_154 = (float)((float)x0);
    t7 = l_4.f_0;
    *(uint32_t *)&((struct o_1009ee60_v314 *)(*(uintptr_t *)((unsigned char *)t5 + XI_BY(0x260, 0x2bc))))->f_158 = 0u;
    ((struct o_1009ee60_v314 *)(*(uintptr_t *)((unsigned char *)t5 + XI_BY(0x260, 0x2bc))))->f_15c = t7;
    self->f_256 = (uint16_t)((uint16_t)(self->f_256 + 7u));
    *out_ebx = l_1c.f_0;
    *out_esi = l_20.f_0;
    *out_edi = t6;
    return;
L_100b692f:;
    ((struct o_10077950_v12 *)eax)->f_18 = (float)((float)x0);
    *(uint32_t *)&((struct o_10077950_v12 *)eax)->f_14 = 0u;
    *(uint32_t *)&((struct o_10077950_v12 *)eax)->f_1c = 0u;
L_100b6938:;
    self->f_256 = (uint16_t)((uint16_t)(self->f_256 + 7u));
    return;
}

#undef l_14
#undef l_18
#undef l_1c
#undef l_20
#undef l_24
#undef l_28
#undef l_2c
#undef l_30
#undef l_4

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiEvent_CodeSetEntityYaw(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13) (XI_SP(a5) XiEvent_CodeSetEntityYaw((struct o_100afcf0_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (a6), (a7), (a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13)))
