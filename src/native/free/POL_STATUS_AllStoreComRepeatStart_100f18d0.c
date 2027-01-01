/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100f18d0 */
#define XI_TYPED
#include "POL_STATUS_AllStoreComRepeatStart_100f18d0.h"
#include "pol_viewer_api_slot_30c_103100a7.h"

void POL_STATUS_AllStoreComRepeatStart(struct o_10022fd0_0 *param_1, uint32_t in_ecx, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uintptr_t eax;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uintptr_t t7;
    uint32_t t8;
    t1 = param_1->f_14;
    t2 = param_1->f_10;
    t3 = param_1->f_c;
    t4 = param_1->f_8;
    t5 = param_1->f_4;
    *out_eax = (uintptr_t)param_1;
    *out_edx = param_1->f_0;
    t6 = param_1->f_0;
    t7 = pol_viewer_api_slot_30c(((void *)(*out_ecx)), (*out_edx));
    t8 = (uint32_t)(*out_edx);
    eax = t7;
    edx = t8;
    *out_edx = edx;
    {
        *out_eax = eax;
        return;
    }
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define POL_STATUS_AllStoreComRepeatStart(a0, a1, a2, a3, a4) POL_STATUS_AllStoreComRepeatStart((struct o_10022fd0_0 *)(uintptr_t)(a0), (a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4))
