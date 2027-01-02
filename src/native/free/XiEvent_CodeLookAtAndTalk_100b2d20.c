/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100b2d20 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "XiEvent_CodeLookAtAndTalk_100b2d20.h"
#include "XiEvent_GetActorIndex_100afb00.h"
#include "XiEvent_XiEvent_get_operand_value_100afac0.h"
#include "XiEvent_lookatone_100b8810.h"

void XiEvent_CodeLookAtAndTalk(struct o_100b2d20_0 *self, uintptr_t in_edx, uintptr_t in_esi, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_18 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(uintptr_t *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct x_YmMcb *)(uintptr_t)(xi_my + (-4)))
#else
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
    double d4;
    uintptr_t eax;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t2;
    uint32_t t3;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    double x0;
    double x1;
    l_c.f_0 = in_esi;
    l_10.f_0 = (uintptr_t)(&l_8);
    l_14.f_0 = (uintptr_t)(&l_4);
    l_18.f_0 = 1u;
    *out_edx = in_edx;
    t1 = (XiEvent_XiEvent_get_operand_value((struct o_100afac0_0 *)self, 1u, &pnx_callee_eax), pnx_callee_eax);
    t2 = (*out_edx);
    l_18.f_0 = t1;
    t3 = (uint32_t)(XI_AT(-28) XiEvent_GetActorIndex(0u, (struct o_100afb00_1 *)self, t1, (struct o_10005a40_v6732 *)(&l_4), (struct o_100af180_3 *)(&l_8), t2, reg_esi, &pnx_callee_eax, &reg_ecx, out_edx, &pnx_callee_esi));
    if (((uint8_t)t3) == 1u)
    {
        if (g_10480af0.a_0[(uint16_t)l_8] != 0)
        {
            eax = g_10480af0.a_0[(uint16_t)l_8];
            edx = (uint16_t)l_8;
            if (!(((uint32_t)((struct o_10077950_v12 *)eax)->f_120_4 >> 7u) & 1u))
            {
                x1 = (double)((struct o_10077950_v12 *)eax)->f_c;
                x0 = (double)(*(float *)&((struct o_10077950_v12 *)eax)->f_4);
            }
            else
            {
                edx = ((struct o_10077950_v12 *)eax)->f_d4;
                x1 = (double)((struct o_1009ee60_v314 *)(*(uintptr_t *)((unsigned char *)(((struct o_10077950_v12 *)eax)->f_d4) + XI_BY(0x260, 0x2bc))))->f_148;
                x0 = (double)((struct o_1009ee60_v314 *)(*(uintptr_t *)((unsigned char *)(((struct o_10077950_v12 *)eax)->f_d4) + XI_BY(0x260, 0x2bc))))->f_140;
            }
            l_10.f_0 = 6u;
            l_14.f_0 = 1u;
            d4 = xi_fr(pnx_fcw, atan2(-xi_fr(pnx_fcw, x1 - ((double)self->f_260->a_0[82])), xi_fr(pnx_fcw, x0 - ((double)self->f_260->a_0[80]))));
            self->f_260->a_0[85] = (float)((float)d4);
            *out_edx = edx;
            t5 = (uintptr_t)self->f_260;
            t6 = (XiEvent_XiEvent_get_operand_value((struct o_100afac0_0 *)self, 1u, &pnx_callee_eax), pnx_callee_eax);
            t7 = (*out_edx);
            l_14.f_0 = t6;
            t8 = self->f_8;
            l_18.f_0 = t8;
            (XI_AT(-28) XiEvent_lookatone((struct x_CTkMyRoom2 *)self, t8, t6, 6u, reg_esi));
        }
    }
    self->f_256 = (uint16_t)((uint16_t)(self->f_256 + 5u));
    return;
}

#undef l_10
#undef l_14
#undef l_18
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiEvent_CodeLookAtAndTalk(a0, a1, a2, a3, a4, a5, a6, a7) (XI_SP(a3) XiEvent_CodeLookAtAndTalk((struct o_100b2d20_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (a4), (a5), (a6), (uintptr_t *)(uintptr_t)(a7)))
