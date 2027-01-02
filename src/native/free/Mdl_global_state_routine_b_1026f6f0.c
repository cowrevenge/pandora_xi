/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1026f6f0 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "Mdl_global_state_routine_b_1026f6f0.h"

void Mdl_global_state_routine_b(uint32_t param_1, struct o_100013c0_t3 *param_2, struct o_100013c0_t3 *param_3, struct o_100013c0_t3 *param_4, struct o_100013c0_t3 *param_5, uintptr_t *out_eax, uintptr_t *out_ecx)
{
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    if (param_2 != 0)
    {
        t1 = (uint32_t)(uintptr_t)(((unsigned char *)g_1099aedc + XI_BY(0xa0, 0xa8) + ((int32_t)param_1) * XI_BY(192, 212)));
        param_2->f_0 = t1;
    }
    if (param_3 != 0)
    {
        t2 = (uint32_t)(uintptr_t)(((unsigned char *)g_1099aedc + XI_BY(0xa4, 0xac) + ((int32_t)param_1) * XI_BY(192, 212)));
        param_3->f_0 = t2;
    }
    if (param_4 != 0)
    {
        t3 = (uint32_t)(uintptr_t)(((unsigned char *)g_1099aedc + XI_BY(0xa8, 0xb0) + ((int32_t)param_1) * XI_BY(192, 212)));
        param_4->f_0 = t3;
    }
    if (param_5 != 0)
    {
        t4 = (uint32_t)(uintptr_t)(((unsigned char *)g_1099aedc + XI_BY(0xac, 0xb4) + ((int32_t)param_1) * XI_BY(192, 212)));
        param_5->f_0 = t4;
    }
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define Mdl_global_state_routine_b(a0, a1, a2, a3, a4, a5, a6) Mdl_global_state_routine_b((a0), (struct o_100013c0_t3 *)(uintptr_t)(a1), (struct o_100013c0_t3 *)(uintptr_t)(a2), (struct o_100013c0_t3 *)(uintptr_t)(a3), (struct o_100013c0_t3 *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6))
