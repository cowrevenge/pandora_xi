/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10188940 */
#define XI_TYPED
#include "XiArea_Unlink_10188940.h"
#include "ZoneMap_FindPrevious_10188970.h"
#include "ZoneMap_GetCurrent_10188900.h"

void XiArea_Unlink(struct o_10188940_0 *param_1, uintptr_t *out_eax, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_eax = 0u;
    uint32_t reg_esi = 0u;
    uintptr_t in0_edx = (*out_edx);
    uintptr_t in_edx = in0_edx;
    uint32_t in_esi = 0u;
    uintptr_t eax;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t2;
    struct o_100720b0_v34 *t3;
    uintptr_t t4;
    if (g_1065cb04 == 0)
    {
        eax = g_1065cb04;
    }
    else
    {
        eax = g_1065cb04;
        *out_eax = eax;
        *out_edx = in_edx;
        {
            pnx_callee_eax = (*out_eax);
            t1 = (ZoneMap_GetCurrent(&pnx_callee_eax), pnx_callee_eax);
        }
        t2 = (*out_edx);
        eax = t1;
        edx = t2;
        if (eax != (uintptr_t)param_1)
        {
            *out_eax = eax;
            t3 = ((struct o_100720b0_v34 *)ZoneMap_FindPrevious((void *)param_1, out_edx));
            eax = (uintptr_t)t3;
            if (((struct o_100720b0_v34 *)eax) != 0)
            {
                t4 = param_1->a_0[1];
                ((struct o_100720b0_v34 *)eax)->f_4 = t4;
            }
        }
    }
    reg_esi = in_esi;
    {
        *out_eax = eax;
        return;
    }
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiArea_Unlink(a0, a1, a2, a3) XiArea_Unlink((struct o_10188940_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3))
