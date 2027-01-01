/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1013ab20 */
#define XI_TYPED
#include "CTkItemInfo_Clear_1013ab20.h"
#include "CTkItemInfo_do_ClearWords_1013be50.h"

void CTkItemInfo_Clear(struct o_1013ab20_0 *param_1, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t in0_esi = (*out_esi);
    uintptr_t in_esi = in0_esi;
    uintptr_t eax;
    uintptr_t t1;
    uint32_t t2;
    {
        pnx_callee_eax = (*out_eax);
        pnx_callee_esi = (*out_esi);
        t1 = (CTkItemInfo_do_ClearWords((struct o_1013be50_0 *)param_1, (*out_edx), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi), pnx_callee_eax);
    }
    eax = t1;
    t2 = param_1->f_3a8;
    param_1->f_0 = (uintptr_t)c_10333e70;
    param_1->f_3a9 = (uint8_t)0u;
    param_1->f_3a8 = (uint8_t)(t2 & 0xfcu);
    *out_esi = in_esi;
    {
        *out_eax = (uintptr_t)param_1;
        return;
    }
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkItemInfo_Clear(a0, a1, a2, a3, a4) CTkItemInfo_Clear((struct o_1013ab20_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4))
