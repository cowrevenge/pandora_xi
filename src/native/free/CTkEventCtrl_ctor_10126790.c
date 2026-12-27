/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10126790 */
#define XI_TYPED
#include "CTkEventCtrl_ctor_10126790.h"
#include "CTkObList_RemoveAll_101265d0.h"
#include "CTkObList_ctor_10126350.h"

void CTkEventCtrl_ctor(struct o_10126790_0 *param_1, uintptr_t param_2, struct o_10126790_2 *in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    *out_esi = (uint32_t)(*out_ecx);
    *out_eax = (CTkObList_ctor((struct o_10126350_0 *)param_1, out_eax, &pnx_callee_ecx), (uint32_t)(*out_eax));
    param_1->f_30 = param_2;
    *out_eax = ((XI_AT(-4) CTkObList_RemoveAll((struct o_101265d0_0 *)in_esi, out_eax, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, out_edx)), (uint32_t)(*out_eax));
    param_1->f_34 = (uint8_t)1;
    param_1->f_1c = 0;
    param_1->f_20 = 0;
    param_1->f_28 = 0;
    param_1->f_2c = 0;
    *out_eax = (uintptr_t)param_1;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkEventCtrl_ctor(a0, a1, a2, a3, a4, a5, a6, a7) (XI_SP(a3) CTkEventCtrl_ctor((struct o_10126790_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (struct o_10126790_2 *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7)))
