/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100c3ff0 */
#define XI_TYPED
#include "XiModelActor_fn_100c3ff0_100c3ff0.h"
#include "XiAtelBuff_CopyAllSPos_100929a0.h"
#include "fn_10026e90_10026e90.h"

void XiModelActor_fn_100c3ff0(struct o_100c3ff0_0 *param_1, struct o_100c3ff0_1 *param_2, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t reg_ebp = 0u;
    uintptr_t reg_ebx = 0u;
    uintptr_t reg_esi = 0u;
    uint32_t in_esi = 0u;
    uintptr_t in0_edi = (*out_edi);
    uintptr_t in_edi = in0_edi;
    struct o_100c3ff0_v4 *ecx;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    if (param_1->f_70 != 0)
    {
        ecx = param_1->f_70;
        ecx->f_24 = param_2->f_0;
        t1 = param_2->f_4;
        ecx->f_28 = t1;
        t2 = param_2->f_8;
        ecx->f_2c = t2;
        (XI_AT(-12) XiAtelBuff_CopyAllSPos((struct o_100929a0_0 *)ecx, (*out_eax), reg_ebp, reg_ebx, (*out_edi), reg_esi, 0u, out_ecx, out_edx));
    }
    param_1->f_734 = param_2->f_0;
    t3 = param_2->f_4;
    param_1->f_738 = t3;
    t4 = param_2->f_8;
    param_1->f_73c = t4;
    t5 = param_2->f_c;
    param_1->f_740 = t5;
    fn_10026e90((struct o_10026e90_0 *)(&param_1->a_0[13]), (struct o_10026e90_1 *)param_2, out_edx);
    reg_esi = in_esi;
    *out_edi = in_edi;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiModelActor_fn_100c3ff0(a0, a1, a2, a3, a4, a5, a6) (XI_SP(a2) XiModelActor_fn_100c3ff0((struct o_100c3ff0_0 *)(uintptr_t)(a0), (struct o_100c3ff0_1 *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6)))
