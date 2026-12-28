/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1014e020 */
#define XI_TYPED
#include "menu_query_fn_1014e020_1014e020.h"
#include "menu_query_fn_1014e050_1014e050.h"

void menu_query_fn_1014e020(struct o_1014e020_0 *param_1, uintptr_t in_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uint32_t iVar1;
    uintptr_t iVar2;
    iVar1 = 0x20;
    iVar2 = (uintptr_t)(&param_1->a_13c[0]);
    do
    {
        (menu_query_fn_1014e050((uintptr_t *)((struct o_1014e020_v2 *)iVar2), 0u), 0u);
        iVar2 = (uintptr_t)((((struct o_1014e020_v2 *)iVar2) + (1)));
        iVar1 = iVar1 + (-1);
    }
    while (iVar1 != 0);
    param_1->f_53c = 0;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define menu_query_fn_1014e020(a0, a1, a2, a3) menu_query_fn_1014e020((struct o_1014e020_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3))
