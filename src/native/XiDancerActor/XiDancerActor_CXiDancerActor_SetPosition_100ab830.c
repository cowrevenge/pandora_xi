/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100ab830 */
#define XI_TYPED
#include "XiDancerActor_CXiDancerActor_SetPosition_100ab830.h"
#include "XiAtelBuff_CopyAllSPos_100929a0.h"
#include "fn_10026e90_10026e90.h"

void XiDancerActor_CXiDancerActor_SetPosition(struct o_100ab830_0 *param_1, struct o_100ab830_1 *param_2, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
    uintptr_t reg_ebp = 0u;
    uintptr_t reg_ebx = 0u;
    uintptr_t reg_edi = 0u;
    uintptr_t in0_eax = (*out_eax);
    uintptr_t in_eax = in0_eax;
    uintptr_t in0_edx = (*out_edx);
    uintptr_t in_edx = in0_edx;
    uintptr_t in0_esi = (*out_esi);
    uintptr_t in_esi = in0_esi;
    uint32_t in_edi = 0u;
    uintptr_t eax;
    struct o_100ab830_v10 *ecx;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    if (param_1->f_70 == 0)
    {
        eax = in_eax;
        edx = in_edx;
    }
    else
    {
        ecx = param_1->f_70;
        ecx->f_24 = param_2->f_0;
        t1 = param_2->f_4;
        ecx->f_28 = t1;
        t2 = param_2->f_8;
        ecx->f_2c = t2;
        *out_eax = t2;
        *out_edx = t1;
        t3 = (XI_AT(-12) XiAtelBuff_CopyAllSPos((struct o_100929a0_0 *)ecx, (*out_eax), reg_ebp, reg_ebx, reg_edi, (*out_esi), 0u, out_ecx, out_edx));
        t4 = (*out_edx);
        eax = t3;
        edx = t4;
    }
    fn_10026e90((struct o_10026e90_0 *)(&param_1->a_74[354]), (struct o_10026e90_1 *)param_2, out_edx);
    param_1->f_608 = 0x3f800000u;
    *out_esi = in_esi;
    reg_edi = in_edi;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiDancerActor_CXiDancerActor_SetPosition(a0, a1, a2, a3, a4, a5, a6) (XI_SP(a2) XiDancerActor_CXiDancerActor_SetPosition((struct o_100ab830_0 *)(uintptr_t)(a0), (struct o_100ab830_1 *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6)))
