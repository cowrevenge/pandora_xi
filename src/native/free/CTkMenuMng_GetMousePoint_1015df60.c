/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1015df60 */
#define XI_TYPED
#include "CTkMenuMng_GetMousePoint_1015df60.h"

void CTkMenuMng_GetMousePoint(struct o_10025330_1 *param_1, uintptr_t *out_eax)
{
    *out_eax = *((uintptr_t *)&g_104e1958.a_0[0].p_3f4);
    uintptr_t iVar1;
    iVar1 = *((uintptr_t *)&g_104e1958.a_0[0].p_3f4);
    if ((*((uintptr_t *)&g_104e1958.a_0[0].p_3f4)) != 0)
    {
        param_1->f_0 = ((struct o_100016c0_v725 *)(*((uintptr_t *)&g_104e1958.a_0[0].p_3f4)))->f_4;
        param_1->f_4 = ((struct o_100016c0_v725 *)iVar1)->f_8;
    }
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkMenuMng_GetMousePoint(a0, a1) CTkMenuMng_GetMousePoint((struct o_10025330_1 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1))
