/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101091a0 */
#define XI_TYPED
#include "text_clear_wrapper_101091a0.h"
#include "GNString_set__rec_const_10109100.h"

void text_clear_wrapper(struct o_10004ed0_0 *param_1, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uint32_t in0_edx = (uint32_t)(*out_edx);
    uint32_t in_edx = in0_edx;
    uint32_t ecx;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    param_1->f_0 = (uintptr_t)c_10332e30;
    *out_edx = in_edx;
    GNString_set__rec_const((struct o_1000d400_0 *)param_1, (*out_eax));
    t1 = (uint32_t)(*out_ecx);
    t2 = (uint32_t)(*out_edx);
    ecx = t1;
    edx = t2;
    *out_edx = edx;
    {
        *out_eax = ecx;
        return;
    }
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define text_clear_wrapper(a0, a1, a2, a3) text_clear_wrapper((struct o_10004ed0_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3))
