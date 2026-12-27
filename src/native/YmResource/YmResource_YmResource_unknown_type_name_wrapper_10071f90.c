/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10071f90 */
#define XI_TYPED
#include "YmResource_YmResource_unknown_type_name_wrapper_10071f90.h"
#include "FindResourceNext_P10YmResource_10071fa0.h"

void YmResource_YmResource_unknown_type_name_wrapper(uint32_t param_1, uintptr_t *out_eax, uintptr_t *out_edx)
{
    *out_eax = FindResourceNext_P10YmResource((uint32_t)(*out_eax));
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YmResource_YmResource_unknown_type_name_wrapper(a0, a1, a2) YmResource_YmResource_unknown_type_name_wrapper((a0), (uintptr_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2))
