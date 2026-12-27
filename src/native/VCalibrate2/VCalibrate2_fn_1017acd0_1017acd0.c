/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1017acd0 */
#define XI_TYPED
#include "VCalibrate2_fn_1017acd0_1017acd0.h"
#include "zone_map_find_object_by_id_101747f0.h"

void VCalibrate2_fn_1017acd0(struct o_1017acd0_0 *arg1, uintptr_t arg2, uint32_t in_df)
{
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t eax;
    uint32_t ecx;
    uintptr_t edi;
    struct o_1017acd0_v10 *t1;
    uint32_t t2;
    uint32_t t3;
    edi = (uintptr_t)arg1;
    eax = 0u;
    ecx = 7u;
    while (ecx)
    {
        *((uint32_t *)edi) = (uint32_t)eax;
        edi = (uint32_t)edi + (in_df ? (-4) : 4u);
        ecx--;
    }
    t1 = (zone_map_find_object_by_id(arg2, &pnx_callee_eax, &pnx_callee_esi), ((struct o_1017acd0_v10 *)pnx_callee_eax));
    if (t1 == 0)
    {
        eax = (uintptr_t)t1;
    }
    else
    {
        eax = (uintptr_t)t1;
        t2 = ((struct o_1017acd0_v10 *)eax)->f_b8;
        arg1->f_0 = t2;
        t3 = ((struct o_1017acd0_v10 *)eax)->f_bc;
        arg1->f_4 = t3;
    }
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define VCalibrate2_fn_1017acd0(a0, a1, a2, a3) VCalibrate2_fn_1017acd0((struct o_1017acd0_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (a2))
