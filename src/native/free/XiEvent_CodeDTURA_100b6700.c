/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100b6700 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "XiEvent_CodeDTURA_100b6700.h"
#include "XiEvent_GetActorIndex_100afb00.h"
#include "XiEvent_XiEvent_get_operand_value_100afac0.h"
#include "XiEvent_lookatone_100b8810.h"

void XiEvent_CodeDTURA(struct o_100afcf0_0 *self, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_34 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-52)))
#define l_30 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-48)))
#define l_2c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-44)))
#define l_28 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-40)))
#define l_24 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(uintptr_t *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(uintptr_t *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct x_YmMcb *)(uintptr_t)(xi_my + (-20)))
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10005a40_v6732 l_34;
    struct o_10005a40_v6146 l_30;
    struct o_10005a40_v6732 l_2c;
    struct o_10005a40_v6732 l_28;
    struct o_10005a40_v6732 l_24;
    struct o_10005a40_v6732 l_20;
    uintptr_t l_1c;
    uintptr_t l_18;
    struct x_YmMcb l_14;
    struct o_100013c0_t3 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ecx = (uintptr_t)self;
    uintptr_t reg_esi = in_esi;
    uintptr_t eax;
    uint32_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t2;
    uint32_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uint32_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    double x0;
    double x1;
    double x2;
    double x3;
    l_20.f_0 = in_ebx;
    l_24.f_0 = in_esi;
    l_28.f_0 = in_edi;
    l_2c.f_0 = (uintptr_t)(&l_1c);
    l_30.f_0 = (uintptr_t)(&l_18);
    l_34.f_0 = 1u;
    *out_edx = in_edx;
    t1 = (XiEvent_XiEvent_get_operand_value((struct o_100afac0_0 *)self, 1u, &pnx_callee_eax), pnx_callee_eax);
    t2 = (*out_edx);
    l_34.f_0 = t1;
    t3 = (uint32_t)(XI_AT(-56) XiEvent_GetActorIndex(0u, (struct o_100afb00_1 *)self, t1, (struct o_10005a40_v6732 *)(&l_18), (struct o_100af180_3 *)(&l_1c), t2, reg_esi, &pnx_callee_eax, &reg_ecx, out_edx, &pnx_callee_esi));
    if (((uint8_t)t3) == 1u)
    {
        l_2c.f_0 = (uintptr_t)(&l_18);
        l_30.f_0 = (uintptr_t)(&l_14);
        l_34.f_0 = 5u;
        *out_edx = (uintptr_t)(&l_18);
        t4 = (XiEvent_XiEvent_get_operand_value((struct o_100afac0_0 *)self, 5u, &pnx_callee_eax), pnx_callee_eax);
        t5 = (*out_edx);
        l_34.f_0 = t4;
        t6 = (uint32_t)(XI_AT(-56) XiEvent_GetActorIndex(0u, (struct o_100afb00_1 *)self, t4, (struct o_10005a40_v6732 *)(&l_14), (struct o_100af180_3 *)(&l_18), t5, reg_esi, &pnx_callee_eax, &reg_ecx, out_edx, &pnx_callee_esi));
        if (((uint8_t)t6) == 1u)
        {
            if (g_10480af0.a_0[(uint16_t)l_1c] != 0)
            {
                eax = g_10480af0.a_0[(uint16_t)l_1c];
                if (g_10480af0.a_0[(uint16_t)l_18] != 0)
                {
                    edi = g_10480af0.a_0[(uint16_t)l_18];
                    if (!(((uint32_t)((struct o_10077950_v12 *)eax)->f_120_4 >> 7u) & 1u))
                    {
                        ecx = (((uint32_t)((struct o_10077950_v12 *)eax)->f_120_4 >> 7u) & 0xffffff00u) | (((uint32_t)((struct o_10077950_v12 *)eax)->f_120_4 >> 7u) & 1u);
                        x1 = (double)((struct o_10077950_v12 *)eax)->f_c;
                        x0 = (double)(*(float *)&((struct o_10077950_v12 *)eax)->f_4);
                    }
                    else
                    {
                        ecx = (((uint32_t)((struct o_10077950_v12 *)eax)->f_120_4 >> 7u) & 0xffffff00u) | (((uint32_t)((struct o_10077950_v12 *)eax)->f_120_4 >> 7u) & 1u);
                        x1 = (double)((struct o_1009ee60_v314 *)(*(uintptr_t *)((unsigned char *)(((struct o_10077950_v12 *)eax)->f_d4) + XI_BY(0x260, 0x2bc))))->f_148;
                        x0 = (double)((struct o_1009ee60_v314 *)(*(uintptr_t *)((unsigned char *)(((struct o_10077950_v12 *)eax)->f_d4) + XI_BY(0x260, 0x2bc))))->f_140;
                    }
                    if (!(((uint32_t)((struct o_10077950_v12 *)edi)->f_120_4 >> 7u) & 1u))
                    {
                        edx = (uint32_t)((struct o_10077950_v12 *)edi)->f_120_4 >> 7u;
                        x3 = (double)((struct o_10077950_v12 *)edi)->f_c;
                        x2 = (double)(*(float *)&((struct o_10077950_v12 *)edi)->f_4);
                    }
                    else
                    {
                        edx = *(uintptr_t *)((unsigned char *)(((struct o_10077950_v12 *)edi)->f_d4) + XI_BY(0x260, 0x2bc));
                        x3 = (double)((struct o_1009ee60_v314 *)(*(uintptr_t *)((unsigned char *)(((struct o_10077950_v12 *)edi)->f_d4) + XI_BY(0x260, 0x2bc))))->f_148;
                        x2 = (double)((struct o_1009ee60_v314 *)(*(uintptr_t *)((unsigned char *)(((struct o_10077950_v12 *)edi)->f_d4) + XI_BY(0x260, 0x2bc))))->f_140;
                    }
                    if (((uint8_t)ecx) == 0u)
                    {
                        x0 = xi_fr(pnx_fcw, atan2(-xi_fr(pnx_fcw, x3 - x1), xi_fr(pnx_fcw, x2 - x0)));
                        ((struct o_10077950_v12 *)eax)->f_18 = (float)((float)x0);
                        *(uint32_t *)&((struct o_10077950_v12 *)eax)->f_14 = 0u;
                        *(uint32_t *)&((struct o_10077950_v12 *)eax)->f_1c = 0u;
                    }
                    else
                    {
                        x0 = xi_fr(pnx_fcw, atan2(-xi_fr(pnx_fcw, x3 - x1), xi_fr(pnx_fcw, x2 - x0)));
                        t7 = ((struct o_10077950_v12 *)eax)->f_d4;
                        *(uint32_t *)&((struct o_1009ee60_v314 *)(*(uintptr_t *)((unsigned char *)t7 + XI_BY(0x260, 0x2bc))))->f_150 = 0u;
                        ((struct o_1009ee60_v314 *)(*(uintptr_t *)((unsigned char *)t7 + XI_BY(0x260, 0x2bc))))->f_154 = (float)((float)x0);
                        *(uint32_t *)&((struct o_1009ee60_v314 *)(*(uintptr_t *)((unsigned char *)t7 + XI_BY(0x260, 0x2bc))))->f_158 = 0u;
                        t8 = l_4.f_0;
                        t9 = *(uintptr_t *)((unsigned char *)t7 + XI_BY(0x260, 0x2bc));
                        ((struct o_1009ee60_v314 *)t9)->f_15c = t8;
                        edx = t9;
                    }
                    l_2c.f_0 = 6u;
                    l_30.f_0 = 5u;
                    *out_edx = edx;
                    t10 = (XiEvent_XiEvent_get_operand_value((struct o_100afac0_0 *)self, 5u, &pnx_callee_eax), pnx_callee_eax);
                    t11 = (*out_edx);
                    l_30.f_0 = t10;
                    l_34.f_0 = 1u;
                    *out_edx = t11;
                    t12 = (XiEvent_XiEvent_get_operand_value((struct o_100afac0_0 *)self, 1u, &pnx_callee_eax), pnx_callee_eax);
                    t13 = (*out_edx);
                    l_34.f_0 = t12;
                    (XI_AT(-56) XiEvent_lookatone((struct x_CTkMyRoom2 *)self, t12, l_30.f_0, 6u, reg_esi));
                }
            }
        }
    }
    self->f_256 = (uint16_t)((uint16_t)(self->f_256 + 9u));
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
#undef l_34
#undef l_4

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiEvent_CodeDTURA(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9) (XI_SP(a5) XiEvent_CodeDTURA((struct o_100afcf0_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (a6), (a7), (a8), (uintptr_t *)(uintptr_t)(a9)))
