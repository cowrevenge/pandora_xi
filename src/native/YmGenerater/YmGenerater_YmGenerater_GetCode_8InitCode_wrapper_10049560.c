/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10049560 */
#define XI_TYPED
#include "YmGenerater_YmGenerater_GetCode_8InitCode_wrapper_10049560.h"

/* not converted yet: CMoGeneratorClone_FindCmdByType */
#ifdef XI_JUDGE32
#include "CMoGeneratorClone_FindCmdByType_100492f0.h"
#define CMoGeneratorClone_FindCmdByType(a0, a1, a2, a3) ((uintptr_t)(uint32_t)(CMoGeneratorClone_FindCmdByType)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t *)(uintptr_t)(a3)))
#else
extern uintptr_t CMoGeneratorClone_FindCmdByType(uintptr_t, uintptr_t, uintptr_t, uintptr_t *);
#endif
uint32_t YmGenerater_YmGenerater_GetCode_8InitCode_wrapper(struct o_100493c0_0 *self)
{
    uintptr_t pnx_callee_edx = 0u;
    struct o_10049560_v1 *t1;
    t1 = ((struct o_10049560_v1 *)CMoGeneratorClone_FindCmdByType((uintptr_t)self, 1u, 0u, &pnx_callee_edx));
    return (uint32_t)((uint32_t)((uint32_t)((int8_t)t1->f_21)));
    return 0u;
}

#undef CMoGeneratorClone_FindCmdByType

/* the judge's shim includes this file and calls it with 32-bit words */
#define YmGenerater_YmGenerater_GetCode_8InitCode_wrapper(a0) YmGenerater_YmGenerater_GetCode_8InitCode_wrapper((struct o_100493c0_0 *)(uintptr_t)(a0))
