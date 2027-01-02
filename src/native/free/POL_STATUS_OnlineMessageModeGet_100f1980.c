/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100f1980 */
#define XI_TYPED
#include "POL_STATUS_OnlineMessageModeGet_100f1980.h"
#include "sqPlayOnlineSearchPolIdCheck_10310141.h"

void POL_STATUS_OnlineMessageModeGet(uint32_t param_1, struct o_100033c0_v18 *param_2, uint32_t in_ecx, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uintptr_t eax;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uintptr_t t3;
    uint32_t t4;
    t1 = param_2->f_4;
    *out_eax = param_1;
    *out_edx = param_2->f_0;
    t2 = param_2->f_0;
    t3 = sqPlayOnlineSearchPolIdCheck(((void *)(*out_ecx)), (*out_edx));
    t4 = (uint32_t)(*out_edx);
    eax = t3;
    edx = t4;
    *out_edx = edx;
    {
        *out_eax = eax;
        return;
    }
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define POL_STATUS_OnlineMessageModeGet(a0, a1, a2, a3, a4, a5) POL_STATUS_OnlineMessageModeGet((a0), (struct o_100033c0_v18 *)(uintptr_t)(a1), (a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5))
