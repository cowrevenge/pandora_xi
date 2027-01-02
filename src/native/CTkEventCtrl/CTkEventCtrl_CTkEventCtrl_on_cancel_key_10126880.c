/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10126880 */
#define XI_TYPED
#include "CTkEventCtrl_CTkEventCtrl_on_cancel_key_10126880.h"
#include "CTkEventCtrl_EndOneEventMenber_10126a90.h"
#include "YmSePlayMessageFeed_10037f50.h"

void CTkEventCtrl_CTkEventCtrl_on_cancel_key(struct o_10126880_0 *param_1, uintptr_t param_2, uint32_t in_ebp, uint32_t in_ebx, uintptr_t in_edi, uint32_t in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebp = in_ebp;
    uintptr_t reg_ebx = in_ebx;
    uintptr_t reg_edi = in_edi;
    uintptr_t reg_esi = in_esi;
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
    uintptr_t in0_eax = (*out_eax);
    uintptr_t in_eax = in0_eax;
    uintptr_t in0_edx = (*out_edx);
    uintptr_t in_edx = in0_edx;
    uintptr_t eax;
    void **ecx;
    uintptr_t edx;
    uint32_t t1;
    uintptr_t t2;
    void **t3;
    uintptr_t t4;
    t1 = param_1->f_20;
    if (t1 & 1u)
    {
        if (((uint16_t)param_2) == 5u)
        {
            *out_eax = in_eax;
            *out_edx = in_edx;
            {
                pnx_callee_eax = (*out_eax);
                t2 = ((XI_AT(-4) CTkEventCtrl_EndOneEventMenber(0u, (uintptr_t)param_1, 0u, reg_ebp, reg_ebx, reg_edi, reg_esi, in_of, in_pf, in_sf, in_zf, reg_ebx, reg_esi, &pnx_callee_eax, &pnx_callee_ebx, out_ecx, out_edx, &pnx_callee_esi)), pnx_callee_eax);
            }
            t3 = ((void **)(*out_ecx));
            t4 = (*out_edx);
            eax = t2;
            ecx = t3;
            edx = t4;
            ((XI_AT(-4) YmSePlayMessageFeed(ecx, (*out_edx), reg_esi, pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
        }
    }
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkEventCtrl_CTkEventCtrl_on_cancel_key(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13) (XI_SP(a10) CTkEventCtrl_CTkEventCtrl_on_cancel_key((struct o_10126880_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (a2), (a3), (uintptr_t)(uintptr_t)(a4), (a5), (a6), (a7), (a8), (a9), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13)))
