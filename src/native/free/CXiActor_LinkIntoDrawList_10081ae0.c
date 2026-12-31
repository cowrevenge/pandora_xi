/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10081ae0 */
#define XI_TYPED
#include "CXiActor_LinkIntoDrawList_10081ae0.h"
#include "Actor_CountAll_10082bf0.h"

void CXiActor_LinkIntoDrawList(struct o_10081ae0_0 *param_1, uintptr_t in_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    *out_esi = (uint32_t)(*out_ecx);
    uintptr_t uVar1;
    if ((param_1->f_88_1 & 2) == 0)
    {
        if (g_1047d578 != 0)
        {
            g_1047d578->f_58 = (struct o_n17428 *)param_1;
        }
        param_1->f_54 = (struct o_n17427 *)g_1047d578;
        param_1->f_58 = 0;
        g_1047d578 = (struct o_10082d70_t3 *)param_1;
        uVar1 = Actor_CountAll((uint32_t)(*out_edx), out_edx);
        param_1->f_74 = uVar1;
        param_1->f_88_4 = (uint32_t)((uint32_t)((uint32_t)param_1->f_88_4 | 2));
    }
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CXiActor_LinkIntoDrawList(a0, a1, a2, a3, a4, a5) CXiActor_LinkIntoDrawList((struct o_10081ae0_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5))
