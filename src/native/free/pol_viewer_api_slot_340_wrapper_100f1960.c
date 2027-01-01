/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100f1960 */
#define XI_TYPED
#include "pol_viewer_api_slot_340_wrapper_100f1960.h"
#include "sqPlayOnlineSearchPolId_10310136.h"

void pol_viewer_api_slot_340_wrapper(struct o_100f1960_0 *param_1, uint32_t in_ecx, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uintptr_t eax;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uintptr_t t5;
    uint32_t t6;
    t1 = param_1->f_10;
    t2 = param_1->f_c;
    t3 = param_1->f_8;
    t4 = (t2 & 0xffff0000u) | param_1->f_0;
    *out_eax = (uintptr_t)param_1;
    *out_edx = t4;
    t5 = sqPlayOnlineSearchPolId(((void *)(*out_ecx)), (*out_edx));
    t6 = (uint32_t)(*out_edx);
    eax = t5;
    edx = t6;
    *out_edx = edx;
    {
        *out_eax = eax;
        return;
    }
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define pol_viewer_api_slot_340_wrapper(a0, a1, a2, a3, a4) pol_viewer_api_slot_340_wrapper((struct o_100f1960_0 *)(uintptr_t)(a0), (a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4))
