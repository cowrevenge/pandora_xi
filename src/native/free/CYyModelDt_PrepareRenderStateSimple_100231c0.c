/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100231c0 */
#define XI_TYPED
#include "CYyModelDt_PrepareRenderStateSimple_100231c0.h"
#include "SkinVerticesSimple_100231f0.h"

uintptr_t CYyModelDt_PrepareRenderStateSimple(struct o_100231c0_0 *param_1, uint32_t param_2, uint32_t param_3, struct o_100231c0_3 *param_4, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t reg_eax = 0u;
    struct o_100231c0_5 *in0_ecx = ((struct o_100231c0_5 *)(*out_ecx));
    struct o_100231c0_5 *self = in0_ecx;
    uintptr_t eax;
    uint32_t edx;
    uintptr_t t1;
    uint32_t t2;
    uintptr_t t3;
    t1 = ((uint32_t)param_4->f_40 + 0xfu) & 0xfffffff0u;
    g_10456e40 = (struct o_10022fd0_v4 *)t1;
    if (param_4->f_3c_1 != 0u)
    {
        eax = (uintptr_t)param_4;
    }
    else
    {
        edx = ((uint32_t)t1 & 0xffffff00u) | param_4->f_3c_1;
        t2 = param_1->f_30;
        if ((t2 & 0x10u) == 0u)
        {
            eax = (uintptr_t)param_1;
        }
        else
        {
            reg_eax = (uintptr_t)param_1;
            t3 = (SkinVerticesSimple(self, (uintptr_t)param_1, &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax);
            eax = t3;
        }
    }
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CYyModelDt_PrepareRenderStateSimple(a0, a1, a2, a3, a4, a5, a6) ((uint32_t)(uintptr_t)CYyModelDt_PrepareRenderStateSimple((struct o_100231c0_0 *)(uintptr_t)(a0), (a1), (a2), (struct o_100231c0_3 *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6)))
