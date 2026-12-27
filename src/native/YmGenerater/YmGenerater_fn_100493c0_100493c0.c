/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100493c0 */
#define XI_TYPED
#include "YmGenerater_fn_100493c0_100493c0.h"

/* not converted yet: CMoGeneratorClone_FindCmdByType */
#ifdef XI_JUDGE32
#include "CMoGeneratorClone_FindCmdByType_100492f0.h"
#define CMoGeneratorClone_FindCmdByType(a0, a1, a2, a3) ((uintptr_t)(uint32_t)(CMoGeneratorClone_FindCmdByType)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t *)(uintptr_t)(a3)))
#else
extern uintptr_t CMoGeneratorClone_FindCmdByType(uintptr_t, uintptr_t, uintptr_t, uintptr_t *);
#endif
void YmGenerater_fn_100493c0(struct o_100493c0_0 *param_1, uintptr_t *out_eax, uintptr_t *out_edx)
{
    uintptr_t iVar1;
    iVar1 = CMoGeneratorClone_FindCmdByType((uintptr_t)param_1, 1, (*out_edx), out_edx);
    if (iVar1 == 0)
    {
        *((uint32_t *)&g_1047bc0c.p_64) = 0;
        *out_eax = (uintptr_t)(((uint32_t *)&g_1047bc0c.p_64));
        return;
    }
    iVar1 = CMoGeneratorClone_FindCmdByType((uintptr_t)param_1, 1u, (*out_edx), out_edx);
    *out_eax = (uint32_t)((uint32_t)((uint32_t)iVar1 + 4));
    return;
}

#undef CMoGeneratorClone_FindCmdByType

/* the judge's shim includes this file and calls it with 32-bit words */
#define YmGenerater_fn_100493c0(a0, a1, a2) YmGenerater_fn_100493c0((struct o_100493c0_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2))
