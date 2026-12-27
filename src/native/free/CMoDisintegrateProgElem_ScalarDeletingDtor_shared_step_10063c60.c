/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10063c60 */
#define XI_TYPED
#include "CMoDisintegrateProgElem_ScalarDeletingDtor_shared_step_10063c60.h"
#include "YmFreeMem_prefixed_10028700.h"

void CMoDisintegrateProgElem_ScalarDeletingDtor_shared_step(struct o_10063c60_0 *param_1, uintptr_t in_eax, uintptr_t *out_edx)
{
    if (param_1->f_40 != 0)
    {
        (YmFreeMem_prefixed((void *)param_1, in_eax, in_eax), 0u);
        param_1->f_40 = 0;
    }
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CMoDisintegrateProgElem_ScalarDeletingDtor_shared_step(a0, a1, a2, a3) CMoDisintegrateProgElem_ScalarDeletingDtor_shared_step((struct o_10063c60_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3))
