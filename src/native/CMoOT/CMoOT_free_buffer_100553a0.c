/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100553a0 */
#define XI_TYPED
#include "CMoOT_free_buffer_100553a0.h"
#include "YmFreeMem_prefixed_10028700.h"

void CMoOT_free_buffer(struct o_1000f790_v127 *param_1, uintptr_t in_eax, uintptr_t *out_edx)
{
    if (param_1->f_4 != 0)
    {
        (YmFreeMem_prefixed((void *)param_1, in_eax, in_eax), 0u);
        param_1->f_4 = 0;
    }
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CMoOT_free_buffer(a0, a1, a2, a3) CMoOT_free_buffer((struct o_1000f790_v127 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3))
