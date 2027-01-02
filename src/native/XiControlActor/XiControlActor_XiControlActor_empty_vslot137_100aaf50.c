/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100aaf50 */
#define XI_TYPED
#include "XiControlActor_XiControlActor_empty_vslot137_100aaf50.h"
#include "XiControlActor_XiControlActor_empty_vslot137_shared_step_100aafb0.h"

uintptr_t XiControlActor_XiControlActor_empty_vslot137(struct o_100aaf50_0 *param_1, struct o_100aaf50_1 *param_2, uint32_t in_eax, uintptr_t *out_edx)
{
    uintptr_t reg_eax = in_eax;
    uintptr_t eax;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t2;
    reg_eax = (uintptr_t)param_2;
    *out_edx = (uintptr_t)(&param_1->p_388);
    t1 = XiControlActor_XiControlActor_empty_vslot137_shared_step((struct o_100aafb0_0 *)(&param_1->p_388), (struct o_100aafb0_1 *)param_2);
    t2 = (*out_edx);
    eax = t1;
    edx = t2;
    *out_edx = edx;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiControlActor_XiControlActor_empty_vslot137(a0, a1, a2, a3) ((uint32_t)(uintptr_t)XiControlActor_XiControlActor_empty_vslot137((struct o_100aaf50_0 *)(uintptr_t)(a0), (struct o_100aaf50_1 *)(uintptr_t)(a1), (a2), (uintptr_t *)(uintptr_t)(a3)))
