/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10257870 */
#define XI_TYPED
#include "fs_free_owned_pointer_10257870.h"
#include "operator_delete_10311bf0.h"

uintptr_t fs_free_owned_pointer(struct o_1007a1c0_v542 *param_1, uintptr_t in_eax, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t reg_eax = in_eax;
    uintptr_t reg_ecx = (uintptr_t)param_1;
    uintptr_t in0_edx = (*out_edx);
    uintptr_t in_edx = in0_edx;
    uintptr_t eax;
    uintptr_t loc_4;
    uint32_t t1;
    if (param_1->f_0 == 0)
    {
        eax = param_1->f_0;
    }
    else
    {
        eax = param_1->f_0;
        reg_eax = eax;
        t1 = (uint32_t)(XI_AT(-8) operator_delete(eax, &pnx_callee_eax, &reg_ecx));
        loc_4 = eax;
        eax = t1;
    }
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define fs_free_owned_pointer(a0, a1, a2, a3) ((uint32_t)(uintptr_t)(XI_SP(a2) fs_free_owned_pointer((struct o_1007a1c0_v542 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3))))
