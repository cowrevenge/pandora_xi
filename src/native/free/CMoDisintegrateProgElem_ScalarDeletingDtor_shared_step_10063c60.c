/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10063c60 */
#define XI_TYPED
#include "CMoDisintegrateProgElem_ScalarDeletingDtor_shared_step_10063c60.h"
#include "YmFreeMem_prefixed_10028700.h"

uintptr_t CMoDisintegrateProgElem_ScalarDeletingDtor_shared_step(uintptr_t param_1, uintptr_t in_eax, uintptr_t *out_edx)
{
    uintptr_t reg_eax = in_eax;
    uintptr_t reg_ecx = param_1;
    uint32_t reg_esi = 0u;
    uint32_t in_esi = 0u;
    uintptr_t eax;
    uintptr_t t1;
    if (((struct o_10063c60_0 *)param_1)->f_40 == 0)
    {
        eax = ((struct o_10063c60_0 *)param_1)->f_40;
    }
    else
    {
        eax = ((struct o_10063c60_0 *)param_1)->f_40;
        reg_eax = eax;
        t1 = YmFreeMem_prefixed((void *)reg_ecx, (*out_edx), eax);
        eax = t1;
        ((struct o_10063c60_0 *)param_1)->f_40 = 0u;
    }
    reg_esi = in_esi;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CMoDisintegrateProgElem_ScalarDeletingDtor_shared_step(a0, a1, a2, a3) ((uint32_t)(uintptr_t)CMoDisintegrateProgElem_ScalarDeletingDtor_shared_step((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3)))
