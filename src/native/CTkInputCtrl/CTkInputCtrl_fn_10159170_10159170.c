/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10159170 */
#define XI_TYPED
#include "CTkInputCtrl_fn_10159170_10159170.h"
#include "gcConfGmLevelGet_101cc350.h"

void CTkInputCtrl_fn_10159170(struct o_10159170_0 *param_1, uintptr_t param_2, uintptr_t in_eax, uintptr_t *out_ebp, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    uintptr_t pnx_callee_ecx = 0u;
    *out_edx = param_2;
    *out_ebp = (uint32_t)(*out_ecx);
    *out_ecx = g_103720c0;
    *out_esi = 0u;
    *out_edi = 0u;
    char cVar1;
    uintptr_t puVar2;
    uint32_t uVar3;
    uintptr_t uVar4;
    uint32_t uVar5;
    uVar4 = 0;
    uVar5 = 0;
    if (g_103720c0 != 0)
    {
        puVar2 = (uintptr_t)(&g_103720c8);
        uVar3 = g_103720c0;
        do
        {
            if (((uint32_t)param_2 & uVar3) != 0)
            {
                uVar4 = (uint32_t)uVar4 | ((uint32_t *)puVar2)[-1];
                uVar5 = uVar5 | (*((uint32_t *)puVar2));
            }
            uVar3 = ((uint32_t *)puVar2)[1];
            puVar2 = (uintptr_t)(((uint32_t *)puVar2) + (3));
        }
        while (uVar3 != 0);
    }
    cVar1 = gcConfGmLevelGet(0u, 0u, in_eax, &pnx_callee_ecx, out_edx);
    param_1->f_64 = uVar5;
    if ((cVar1 != '\0') && (((uint32_t)param_2 & 4) != 0))
    {
        uVar4 = (uint32_t)uVar4 | 8;
    }
    param_1->f_60 = uVar4;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkInputCtrl_fn_10159170(a0, a1, a2, a3, a4, a5, a6, a7) CTkInputCtrl_fn_10159170((struct o_10159170_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7))
