/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1014d5e0 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "CTkPost_PhaseAcceptGetWait_1014d5e0.h"
#include "CTkPost_checkErrOnGet_1014d930.h"
#include "CTkPost_commonTimeOutCheck_1014d910.h"
#include "CTkPost_syncFocusPostwork_1014d8e0.h"
#include "YmSePlayBeep_10037c50.h"

void CTkPost_PhaseAcceptGetWait(struct o_1014d310_0 *self, uintptr_t in_edx, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t reg_ecx = (uintptr_t)self;
    uintptr_t reg_esi = 0u;
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    if (((uint32_t)((struct o_10014220_v6 *)g_104dfd98)->f_2c7d0 & 0x4000000u) == 0u)
    {
        eax = ((struct o_10014220_v6 *)g_104dfd98)->f_2c7d0;
        edx = in_edx;
    }
    else
    {
        eax = ((struct o_10014220_v6 *)g_104dfd98)->f_2c7d0;
        ecx = g_104dfd98;
        if (((struct o_10014220_v6 *)ecx)->f_2c7c8 != 0xau)
        {
            edx = in_edx;
        }
        else
        {
            ((struct o_10014220_v6 *)ecx)->f_2c7d0 = (uint32_t)((uint32_t)eax & 0xfbffffffu);
            if (((struct o_10014220_v6 *)g_104dfd98)->f_2c7cc == 2u)
            {
                eax = ((struct o_10014220_v6 *)g_104dfd98)->f_2c7cc;
                edx = in_edx;
            }
            else
            {
                eax = ((struct o_10014220_v6 *)g_104dfd98)->f_2c7cc;
                if (eax != 1u)
                {
                    (XI_AT(-8) YmSePlayBeep((void **)ecx, (*out_edx), reg_esi, pnx_callee_st, &pnx_callee_top, 0x27fu, &reg_ecx, out_edx));
                    t1 = ((struct o_10014220_v6 *)g_104dfd98)->f_2c7cc;
                    *out_eax = t1;
                    *out_edx = g_104dfd98;
                    t2 = g_104dfd98;
                    t3 = (XI_AT(-12) CTkPost_checkErrOnGet((*out_edx), t1));
                    t4 = (*out_edx);
                    self->a_0[0].f_1c_4 = 0xffffffffu;
                    *out_edx = t4;
                    t5 = CTkPost_syncFocusPostwork((struct o_1014d8e0_0 *)self, &reg_ecx, out_edx);
                    t6 = (*out_edx);
                    eax = t5;
                    edx = t6;
                }
                else
                {
                    self->a_0[0].f_1c_4 = 0xffffffffu;
                    *(uintptr_t *)((unsigned char *)self + XI_BY(0x18, 0x30)) = 0xffffffffu;
                    eax = 0xffffffffu;
                    edx = in_edx;
                }
                (*(struct o_1012f620_v20 **)((unsigned char *)self + XI_BY(0x8, 0x10)))->f_5d = (uint8_t)0u;
                self->a_0[0].f_14_4 = 5u;
            }
        }
    }
    *out_edx = edx;
    CTkPost_commonTimeOutCheck((struct o_1014d910_0 *)self);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkPost_PhaseAcceptGetWait(a0, a1, a2, a3, a4) (XI_SP(a2) CTkPost_PhaseAcceptGetWait((struct o_1014d310_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4)))
