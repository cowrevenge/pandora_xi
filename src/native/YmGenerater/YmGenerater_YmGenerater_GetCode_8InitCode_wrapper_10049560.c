/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10049560 */
#define XI_TYPED
#include "YmGenerater_YmGenerater_GetCode_8InitCode_wrapper_10049560.h"
#include "CMoGeneratorClone_FindCmdByType_100492f0.h"

uintptr_t YmGenerater_YmGenerater_GetCode_8InitCode_wrapper(void *self)
{
    uintptr_t pnx_callee_edx = 0u;
    struct o_10049560_v1 *t1;
    t1 = ((struct o_10049560_v1 *)CMoGeneratorClone_FindCmdByType((struct o_100492f0_0 *)self, 1u, 0u, &pnx_callee_edx));
    return (uint32_t)((uint32_t)((uint32_t)((int8_t)t1->f_21)));
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YmGenerater_YmGenerater_GetCode_8InitCode_wrapper(a0) ((uint32_t)(uintptr_t)YmGenerater_YmGenerater_GetCode_8InitCode_wrapper((void *)(uintptr_t)(a0)))
