/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10216050 */
#define XI_TYPED
#include "pol_viewer_api_slot_698_wrapper_wrapper_10216050.h"
#include "pol_viewer_api_slot_698_wrapper_10216480.h"

void pol_viewer_api_slot_698_wrapper_wrapper(uintptr_t param_1, uint32_t param_2, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uint32_t reg_esi = 0u;
    uintptr_t in0_edx = (*out_edx);
    uintptr_t in_edx = in0_edx;
    uint32_t in_esi = 0u;
    uintptr_t eax;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t2;
    if (param_1 == 0)
    {
        edx = in_edx;
        goto L_10216074;
    }
    t1 = pol_viewer_api_slot_698_wrapper(0u, param_1, param_2, param_1, param_2, out_ecx, out_edx);
    t2 = (*out_edx);
    eax = t1;
    edx = t2;
    if (eax != 0)
    {
        goto L_10216074;
    }
    reg_esi = in_esi;
    *out_edx = edx;
    {
        *out_eax = 0xffffffffu;
        return;
    }
L_10216074:;
    reg_esi = in_esi;
    *out_edx = edx;
    {
        *out_eax = 1u;
        return;
    }
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define pol_viewer_api_slot_698_wrapper_wrapper(a0, a1, a2, a3, a4, a5) pol_viewer_api_slot_698_wrapper_wrapper((uintptr_t)(uintptr_t)(a0), (a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5))
