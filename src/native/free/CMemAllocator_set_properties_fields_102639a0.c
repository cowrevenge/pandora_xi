/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102639a0 */
#define XI_TYPED
#include "CMemAllocator_set_properties_fields_102639a0.h"

uintptr_t CMemAllocator_set_properties_fields(struct o_102639a0_0 *param_1, uint32_t param_2, uintptr_t param_3, uintptr_t param_4, uint32_t param_5, uint32_t param_6)
{
    param_1->f_c = param_5;
    param_1->f_10 = param_6;
    param_1->f_14 = param_6;
    param_1->f_4 = 0u;
    param_1->f_8 = 0u;
    param_1->f_18 = param_3;
    param_1->f_3c = 0;
    param_1->f_40 = 0u;
    param_1->f_44 = 0u;
    param_1->f_0 = (struct o_1000be50_v51 *)c_103407a0;
    return (uintptr_t)param_1;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CMemAllocator_set_properties_fields(a0, a1, a2, a3, a4, a5) ((uint32_t)(uintptr_t)CMemAllocator_set_properties_fields((struct o_102639a0_0 *)(uintptr_t)(a0), (a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (a4), (a5)))
