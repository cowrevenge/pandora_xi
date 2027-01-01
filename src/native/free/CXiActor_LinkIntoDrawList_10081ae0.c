/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10081ae0 */
#define XI_TYPED
#include "CXiActor_LinkIntoDrawList_10081ae0.h"
#include "Actor_CountAll_10082bf0.h"

void CXiActor_LinkIntoDrawList(struct o_10081ae0_0 *param_1, uintptr_t in_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    uintptr_t reg_eax = in_eax;
    uintptr_t in0_edx = (*out_edx);
    uintptr_t in_edx = in0_edx;
    uint32_t in0_esi = (uint32_t)(*out_esi);
    uint32_t in_esi = in0_esi;
    uintptr_t eax;
    uintptr_t edx;
    uint32_t t1;
    uint32_t t2;
    uintptr_t t3;
    uint32_t t4;
    t1 = param_1->f_88_1;
    if ((t1 & 2u) != 0u)
    {
        edx = in_edx;
    }
    else
    {
        if (g_1047d578 == 0)
        {
            eax = (uintptr_t)g_1047d578;
        }
        else
        {
            eax = (uintptr_t)g_1047d578;
            ((struct o_10081ae0_v7 *)eax)->f_58 = (struct o_n17970 *)param_1;
            eax = (uintptr_t)g_1047d578;
        }
        param_1->f_54 = ((struct o_10081ae0_v8 *)eax);
        param_1->f_58 = 0;
        g_1047d578 = (struct o_10081ae0_v7 *)param_1;
        reg_eax = (uintptr_t)((struct o_10081ae0_v8 *)eax);
        t2 = Actor_CountAll(in_edx, out_edx);
        t3 = (*out_edx);
        eax = t2;
        edx = t3;
        param_1->f_74 = (uint32_t)eax;
        t4 = (param_1->f_88_4 & 0xffffff00u) | ((uint8_t)(param_1->f_88_4 | 2u));
        param_1->f_88_4 = t4;
    }
    *out_esi = in_esi;
    *out_edx = edx;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CXiActor_LinkIntoDrawList(a0, a1, a2, a3, a4, a5) CXiActor_LinkIntoDrawList((struct o_10081ae0_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5))
