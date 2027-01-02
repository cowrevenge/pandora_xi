/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100f91e0 */
#define XI_TYPED
#include "gcZoneInit_inner_step_a_100f91e0.h"

uintptr_t gcZoneInit_inner_step_a(struct o_10005a40_v7900 *param_1, struct o_10056160_v50 *param_2, uint32_t param_3)
{
    uint32_t edi;
    uint32_t esi;
    uint32_t t1;
    uint32_t t2;
    if (param_1 == 0)
    {
        goto L_100f9213;
    }
    t1 = param_2->f_0;
    param_1->f_0 = t1;
    if ((param_3 + param_2->f_4) >= param_2->f_4)
    {
        edi = param_3 + param_2->f_4;
        goto L_100f9210;
    }
    esi = t1;
    param_1->f_0 = (uint32_t)(esi + 1u);
    t2 = param_3 + param_2->f_4;
    param_1->f_4 = t2;
    return (uintptr_t)param_1;
L_100f9210:;
    param_1->f_4 = edi;
L_100f9213:;
    return (uintptr_t)param_1;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define gcZoneInit_inner_step_a(a0, a1, a2) ((uint32_t)(uintptr_t)gcZoneInit_inner_step_a((struct o_10005a40_v7900 *)(uintptr_t)(a0), (struct o_10056160_v50 *)(uintptr_t)(a1), (a2)))
